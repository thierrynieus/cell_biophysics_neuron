/* Created by Language version: 7.7.0 */
/* VECTORIZED */
#define NRN_VECTORIZED 1
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "mech_api.h"
#undef PI
#define nil 0
#define _pval pval
// clang-format off
#include "md1redef.h"
#include "section_fwd.hpp"
#include "nrniv_mf.h"
#include "md2redef.h"
#include "nrnconf.h"
// clang-format on
#include "neuron/cache/mechanism_range.hpp"
static constexpr auto number_of_datum_variables = 2;
static constexpr auto number_of_floating_point_variables = 34;
namespace {
template <typename T>
using _nrn_mechanism_std_vector = std::vector<T>;
using _nrn_model_sorted_token = neuron::model_sorted_token;
using _nrn_mechanism_cache_range = neuron::cache::MechanismRange<number_of_floating_point_variables, number_of_datum_variables>;
using _nrn_mechanism_cache_instance = neuron::cache::MechanismInstance<number_of_floating_point_variables, number_of_datum_variables>;
using _nrn_non_owning_id_without_container = neuron::container::non_owning_identifier_without_container;
template <typename T>
using _nrn_mechanism_field = neuron::mechanism::field<T>;
template <typename... Args>
void _nrn_mechanism_register_data_fields(Args&&... args) {
  neuron::mechanism::register_data_fields(std::forward<Args>(args)...);
}
}
 
#if !NRNGPU
#undef exp
#define exp hoc_Exp
#if NRN_ENABLE_ARCH_INDEP_EXP_POW
#undef pow
#define pow hoc_pow
#endif
#endif
 
#define nrn_init _nrn_init__AMPA
#define _nrn_initial _nrn_initial__AMPA
#define nrn_cur _nrn_cur__AMPA
#define _nrn_current _nrn_current__AMPA
#define nrn_jacob _nrn_jacob__AMPA
#define nrn_state _nrn_state__AMPA
#define _net_receive _net_receive__AMPA 
#define kstates kstates__AMPA 
 
#define _threadargscomma_ _ml, _iml, _ppvar, _thread, _globals, _nt,
#define _threadargsprotocomma_ Memb_list* _ml, size_t _iml, Datum* _ppvar, Datum* _thread, double* _globals, NrnThread* _nt,
#define _internalthreadargsprotocomma_ _nrn_mechanism_cache_range* _ml, size_t _iml, Datum* _ppvar, Datum* _thread, double* _globals, NrnThread* _nt,
#define _threadargs_ _ml, _iml, _ppvar, _thread, _globals, _nt
#define _threadargsproto_ Memb_list* _ml, size_t _iml, Datum* _ppvar, Datum* _thread, double* _globals, NrnThread* _nt
#define _internalthreadargsproto_ _nrn_mechanism_cache_range* _ml, size_t _iml, Datum* _ppvar, Datum* _thread, double* _globals, NrnThread* _nt
 	/*SUPPRESS 761*/
	/*SUPPRESS 762*/
	/*SUPPRESS 763*/
	/*SUPPRESS 765*/
	 extern double *hoc_getarg(int);
 
#define t _nt->_t
#define dt _nt->_dt
#define gmax _ml->template fpfield<0>(_iml)
#define gmax_columnindex 0
#define Cdur _ml->template fpfield<1>(_iml)
#define Cdur_columnindex 1
#define Erev _ml->template fpfield<2>(_iml)
#define Erev_columnindex 2
#define kB _ml->template fpfield<3>(_iml)
#define kB_columnindex 3
#define r1FIX _ml->template fpfield<4>(_iml)
#define r1FIX_columnindex 4
#define r6FIX _ml->template fpfield<5>(_iml)
#define r6FIX_columnindex 5
#define r2 _ml->template fpfield<6>(_iml)
#define r2_columnindex 6
#define r5 _ml->template fpfield<7>(_iml)
#define r5_columnindex 7
#define tau_1 _ml->template fpfield<8>(_iml)
#define tau_1_columnindex 8
#define tau_rec _ml->template fpfield<9>(_iml)
#define tau_rec_columnindex 9
#define tau_facil _ml->template fpfield<10>(_iml)
#define tau_facil_columnindex 10
#define U _ml->template fpfield<11>(_iml)
#define U_columnindex 11
#define Tmax _ml->template fpfield<12>(_iml)
#define Tmax_columnindex 12
#define i _ml->template fpfield<13>(_iml)
#define i_columnindex 13
#define g _ml->template fpfield<14>(_iml)
#define g_columnindex 14
#define T _ml->template fpfield<15>(_iml)
#define T_columnindex 15
#define r1 _ml->template fpfield<16>(_iml)
#define r1_columnindex 16
#define r6 _ml->template fpfield<17>(_iml)
#define r6_columnindex 17
#define Trelease _ml->template fpfield<18>(_iml)
#define Trelease_columnindex 18
#define xview _ml->template fpfield<19>(_iml)
#define xview_columnindex 19
#define yview _ml->template fpfield<20>(_iml)
#define yview_columnindex 20
#define zview _ml->template fpfield<21>(_iml)
#define zview_columnindex 21
#define Pview _ml->template fpfield<22>(_iml)
#define Pview_columnindex 22
#define C _ml->template fpfield<23>(_iml)
#define C_columnindex 23
#define O _ml->template fpfield<24>(_iml)
#define O_columnindex 24
#define D _ml->template fpfield<25>(_iml)
#define D_columnindex 25
#define x _ml->template fpfield<26>(_iml)
#define x_columnindex 26
#define tsyn _ml->template fpfield<27>(_iml)
#define tsyn_columnindex 27
#define DC _ml->template fpfield<28>(_iml)
#define DC_columnindex 28
#define DO _ml->template fpfield<29>(_iml)
#define DO_columnindex 29
#define DD _ml->template fpfield<30>(_iml)
#define DD_columnindex 30
#define v _ml->template fpfield<31>(_iml)
#define v_columnindex 31
#define _g _ml->template fpfield<32>(_iml)
#define _g_columnindex 32
#define _tsav _ml->template fpfield<33>(_iml)
#define _tsav_columnindex 33
#define _nd_area *_ml->dptr_field<0>(_iml)
 /* Thread safe. No static _ml, _iml or _ppvar. */
 static int hoc_nrnpointerindex =  -1;
 static _nrn_mechanism_std_vector<Datum> _extcall_thread;
 /* external NEURON variables */
 /* declaration of user functions */
 static int _mechtype;
extern void _nrn_cacheloop_reg(int, int);
extern void hoc_register_limits(int, HocParmLimits*);
extern void hoc_register_units(int, HocParmUnits*);
extern void nrn_promote(Prop*, int, int);
 
#define NMODL_TEXT 1
#if NMODL_TEXT
static void register_nmodl_text_and_filename(int mechtype);
#endif
 extern Prop* nrn_point_prop_;
 static int _pointtype;
 static void* _hoc_create_pnt(Object* _ho) { void* create_point_process(int, Object*);
 return create_point_process(_pointtype, _ho);
}
 static void _hoc_destroy_pnt(void*);
 static double _hoc_loc_pnt(void* _vptr) {double loc_point_process(int, void*);
 return loc_point_process(_pointtype, _vptr);
}
 static double _hoc_has_loc(void* _vptr) {double has_loc_point(void*);
 return has_loc_point(_vptr);
}
 static double _hoc_get_loc_pnt(void* _vptr) {
 double get_loc_point_process(void*); return (get_loc_point_process(_vptr));
}
 static void _hoc_setdata(void*);
 /* connect user functions to hoc names */
 static VoidFunc hoc_intfunc[] = {
 {0, 0}
};
 static Member_func _member_func[] = {
 {"loc", _hoc_loc_pnt},
 {"has_loc", _hoc_has_loc},
 {"get_loc", _hoc_get_loc_pnt},
 {0, 0}
};
 /* declare global and static user variables */
 #define gind 0
 #define _gth 0
#define u0 u0_AMPA
 double u0 = 0;
 /* some parameters have upper and lower limits */
 static HocParmLimits _hoc_parm_limits[] = {
 {"U", 0, 1},
 {"tau_facil", 0, 1e+09},
 {"tau_rec", 1e-09, 1e+09},
 {"tau_1", 1e-09, 1e+09},
 {"u0_AMPA", 0, 1},
 {0, 0, 0}
};
 static HocParmUnits _hoc_parm_units[] = {
 {"u0_AMPA", "1"},
 {"gmax", "pS"},
 {"Cdur", "ms"},
 {"Erev", "mV"},
 {"kB", "mM"},
 {"r1FIX", "/ms/mM"},
 {"r6FIX", "/ms/mM"},
 {"r2", "/ms"},
 {"r5", "/ms"},
 {"tau_1", "ms"},
 {"tau_rec", "ms"},
 {"tau_facil", "ms"},
 {"U", "1"},
 {"Tmax", "mM"},
 {"i", "nA"},
 {"g", "pS"},
 {"T", "mM"},
 {"r1", "/ms"},
 {"r6", "/ms"},
 {"Trelease", "mM"},
 {0, 0}
};
 static double C0 = 0;
 static double D0 = 0;
 static double O0 = 0;
 static double delta_t = 0.01;
 /* connect global user variables to hoc */
 static DoubScal hoc_scdoub[] = {
 {"u0_AMPA", &u0_AMPA},
 {0, 0}
};
 static DoubVec hoc_vdoub[] = {
 {0, 0, 0}
};
 static double _sav_indep;
 extern void _nrn_setdata_reg(int, void(*)(Prop*));
 static void _setdata(Prop* _prop) {
 }
 static void _hoc_setdata(void* _vptr) { Prop* _prop;
 _prop = ((Point_process*)_vptr)->_prop;
   _setdata(_prop);
 }
 static void nrn_alloc(Prop*);
static void nrn_init(_nrn_model_sorted_token const&, NrnThread*, Memb_list*, int);
static void nrn_state(_nrn_model_sorted_token const&, NrnThread*, Memb_list*, int);
 static void nrn_cur(_nrn_model_sorted_token const&, NrnThread*, Memb_list*, int);
static void nrn_jacob(_nrn_model_sorted_token const&, NrnThread*, Memb_list*, int);
 static void _hoc_destroy_pnt(void* _vptr) {
   destroy_point_process(_vptr);
}
 
static int _ode_count(int);
static void _ode_map(Prop*, int, neuron::container::data_handle<double>*, neuron::container::data_handle<double>*, double*, int);
static void _ode_spec(_nrn_model_sorted_token const&, NrnThread*, Memb_list*, int);
static void _ode_matsol(_nrn_model_sorted_token const&, NrnThread*, Memb_list*, int);
 
#define _cvode_ieq _ppvar[3].literal_value<int>()
 static void _ode_matsol_instance1(_internalthreadargsproto_);
 /* connect range variables in _p that hoc is supposed to know about */
 static const char *_mechanism[] = {
 "7.7.0",
"AMPA",
 "gmax",
 "Cdur",
 "Erev",
 "kB",
 "r1FIX",
 "r6FIX",
 "r2",
 "r5",
 "tau_1",
 "tau_rec",
 "tau_facil",
 "U",
 "Tmax",
 0,
 "i",
 "g",
 "T",
 "r1",
 "r6",
 "Trelease",
 "xview",
 "yview",
 "zview",
 "Pview",
 0,
 "C",
 "O",
 "D",
 0,
 0};
 
 /* Used by NrnProperty */
 static _nrn_mechanism_std_vector<double> _parm_default{
     1200, /* gmax */
     0.3, /* Cdur */
     0, /* Erev */
     0.44, /* kB */
     5.4, /* r1FIX */
     1.12, /* r6FIX */
     0.82, /* r2 */
     0.013, /* r5 */
     3, /* tau_1 */
     35.1, /* tau_rec */
     10.8, /* tau_facil */
     0.416, /* U */
     1, /* Tmax */
 }; 
 
 
extern Prop* need_memb(Symbol*);
static void nrn_alloc(Prop* _prop) {
  Prop *prop_ion{};
  Datum *_ppvar{};
  if (nrn_point_prop_) {
    _nrn_mechanism_access_alloc_seq(_prop) = _nrn_mechanism_access_alloc_seq(nrn_point_prop_);
    _ppvar = _nrn_mechanism_access_dparam(nrn_point_prop_);
  } else {
   _ppvar = nrn_prop_datum_alloc(_mechtype, 4, _prop);
    _nrn_mechanism_access_dparam(_prop) = _ppvar;
     _nrn_mechanism_cache_instance _ml_real{_prop};
    auto* const _ml = &_ml_real;
    size_t const _iml{};
    assert(_nrn_mechanism_get_num_vars(_prop) == 34);
 	/*initialize range parameters*/
 	gmax = _parm_default[0]; /* 1200 */
 	Cdur = _parm_default[1]; /* 0.3 */
 	Erev = _parm_default[2]; /* 0 */
 	kB = _parm_default[3]; /* 0.44 */
 	r1FIX = _parm_default[4]; /* 5.4 */
 	r6FIX = _parm_default[5]; /* 1.12 */
 	r2 = _parm_default[6]; /* 0.82 */
 	r5 = _parm_default[7]; /* 0.013 */
 	tau_1 = _parm_default[8]; /* 3 */
 	tau_rec = _parm_default[9]; /* 35.1 */
 	tau_facil = _parm_default[10]; /* 10.8 */
 	U = _parm_default[11]; /* 0.416 */
 	Tmax = _parm_default[12]; /* 1 */
  }
 	 assert(_nrn_mechanism_get_num_vars(_prop) == 34);
 	_nrn_mechanism_access_dparam(_prop) = _ppvar;
 	/*connect ionic variables to this model*/
 
}
 static void _initlists();
  /* some states have an absolute tolerance */
 static Symbol** _atollist;
 static HocStateTolerance _hoc_state_tol[] = {
 {0, 0}
};
 
#define _tqitem &(_ppvar[2])
 static void _net_receive(Point_process*, double*, double);
 static void _net_init(Point_process*, double*, double);
 static void _thread_cleanup(Datum*);
 extern Symbol* hoc_lookup(const char*);
extern void _nrn_thread_reg(int, int, void(*)(Datum*));
void _nrn_thread_table_reg(int, nrn_thread_table_check_t);
extern void hoc_register_tolerance(int, HocStateTolerance*, Symbol***);
extern void _cvode_abstol( Symbol**, double*, int);

 extern "C" void _Ampa_reg() {
	int _vectorized = 1;
  _initlists();
 	_pointtype = point_register_mech(_mechanism,
	 nrn_alloc,nrn_cur, nrn_jacob, nrn_state, nrn_init,
	 hoc_nrnpointerindex, 3,
	 _hoc_create_pnt, _hoc_destroy_pnt, _member_func);
  _extcall_thread.resize(2);
 _mechtype = nrn_get_mechtype(_mechanism[1]);
 hoc_register_parm_default(_mechtype, &_parm_default);
     _nrn_setdata_reg(_mechtype, _setdata);
     _nrn_thread_reg(_mechtype, 0, _thread_cleanup);
 #if NMODL_TEXT
  register_nmodl_text_and_filename(_mechtype);
#endif
   _nrn_mechanism_register_data_fields(_mechtype,
                                       _nrn_mechanism_field<double>{"gmax"} /* 0 */,
                                       _nrn_mechanism_field<double>{"Cdur"} /* 1 */,
                                       _nrn_mechanism_field<double>{"Erev"} /* 2 */,
                                       _nrn_mechanism_field<double>{"kB"} /* 3 */,
                                       _nrn_mechanism_field<double>{"r1FIX"} /* 4 */,
                                       _nrn_mechanism_field<double>{"r6FIX"} /* 5 */,
                                       _nrn_mechanism_field<double>{"r2"} /* 6 */,
                                       _nrn_mechanism_field<double>{"r5"} /* 7 */,
                                       _nrn_mechanism_field<double>{"tau_1"} /* 8 */,
                                       _nrn_mechanism_field<double>{"tau_rec"} /* 9 */,
                                       _nrn_mechanism_field<double>{"tau_facil"} /* 10 */,
                                       _nrn_mechanism_field<double>{"U"} /* 11 */,
                                       _nrn_mechanism_field<double>{"Tmax"} /* 12 */,
                                       _nrn_mechanism_field<double>{"i"} /* 13 */,
                                       _nrn_mechanism_field<double>{"g"} /* 14 */,
                                       _nrn_mechanism_field<double>{"T"} /* 15 */,
                                       _nrn_mechanism_field<double>{"r1"} /* 16 */,
                                       _nrn_mechanism_field<double>{"r6"} /* 17 */,
                                       _nrn_mechanism_field<double>{"Trelease"} /* 18 */,
                                       _nrn_mechanism_field<double>{"xview"} /* 19 */,
                                       _nrn_mechanism_field<double>{"yview"} /* 20 */,
                                       _nrn_mechanism_field<double>{"zview"} /* 21 */,
                                       _nrn_mechanism_field<double>{"Pview"} /* 22 */,
                                       _nrn_mechanism_field<double>{"C"} /* 23 */,
                                       _nrn_mechanism_field<double>{"O"} /* 24 */,
                                       _nrn_mechanism_field<double>{"D"} /* 25 */,
                                       _nrn_mechanism_field<double>{"x"} /* 26 */,
                                       _nrn_mechanism_field<double>{"tsyn"} /* 27 */,
                                       _nrn_mechanism_field<double>{"DC"} /* 28 */,
                                       _nrn_mechanism_field<double>{"DO"} /* 29 */,
                                       _nrn_mechanism_field<double>{"DD"} /* 30 */,
                                       _nrn_mechanism_field<double>{"v"} /* 31 */,
                                       _nrn_mechanism_field<double>{"_g"} /* 32 */,
                                       _nrn_mechanism_field<double>{"_tsav"} /* 33 */,
                                       _nrn_mechanism_field<double*>{"_nd_area", "area"} /* 0 */,
                                       _nrn_mechanism_field<Point_process*>{"_pntproc", "pntproc"} /* 1 */,
                                       _nrn_mechanism_field<void*>{"_tqitem", "netsend"} /* 2 */,
                                       _nrn_mechanism_field<int>{"_cvode_ieq", "cvodeieq"} /* 3 */);
  hoc_register_prop_size(_mechtype, 34, 4);
  hoc_register_dparam_semantics(_mechtype, 0, "area");
  hoc_register_dparam_semantics(_mechtype, 1, "pntproc");
  hoc_register_dparam_semantics(_mechtype, 2, "netsend");
  hoc_register_dparam_semantics(_mechtype, 3, "cvodeieq");
 	hoc_register_cvode(_mechtype, _ode_count, _ode_map, _ode_spec, _ode_matsol);
 	hoc_register_tolerance(_mechtype, _hoc_state_tol, &_atollist);
 pnt_receive[_mechtype] = _net_receive;
 pnt_receive_init[_mechtype] = _net_init;
 pnt_receive_size[_mechtype] = 8;
 
    hoc_register_var(hoc_scdoub, hoc_vdoub, hoc_intfunc);
 	ivoc_help("help ?1 AMPA /Users/thierry.nieus/Documents/teaching/UNIMI/cell_biophysics_neuron/nrnMod/Ampa.mod\n");
 hoc_register_limits(_mechtype, _hoc_parm_limits);
 hoc_register_units(_mechtype, _hoc_parm_units);
 }
 static double PI = 0x1.921fb54442d18p+1;
static int _reset;
static const char *modelname = "AMPA";

static int error;
static int _ninits = 0;
static int _match_recurse=1;
static void _modl_cleanup(){ _match_recurse=1;}
 
#define _MATELM1(_row,_col) *(_nrn_thread_getelm(static_cast<SparseObj*>(_so), _row + 1, _col + 1))
 
#define _RHS1(_arg) _rhs[_arg+1]
  
#define _linmat1  1
 static int _spth1 = 1;
 static int _cvspth1 = 0;
 
static int _ode_spec1(_internalthreadargsproto_);
/*static int _ode_matsol1(_internalthreadargsproto_);*/
 static neuron::container::field_index _slist1[3], _dlist1[3]; static double *_temp1;
 static int kstates (void* _so, double* _rhs, _internalthreadargsproto_);
 
static int kstates (void* _so, double* _rhs, _internalthreadargsproto_)
 {int _reset=0;
 {
   double b_flux, f_flux, _term; int _i;
 {int _i; double _dt1 = 1.0/dt;
for(_i=1;_i<3;_i++){
  	_RHS1(_i) = -_dt1*(_ml->data(_iml, _slist1[_i]) - _ml->data(_iml, _dlist1[_i]));
	_MATELM1(_i, _i) = _dt1;
      
} }
 r1 = r1FIX * pow( Trelease , 2.0 ) / pow( ( Trelease + kB ) , 2.0 ) ;
   r6 = r6FIX * pow( Trelease , 2.0 ) / pow( ( Trelease + kB ) , 2.0 ) ;
   /* ~ C <-> O ( r1 , r2 )*/
 f_flux =  r1 * C ;
 b_flux =  r2 * O ;
 _RHS1( 1) -= (f_flux - b_flux);
 _RHS1( 2) += (f_flux - b_flux);
 
 _term =  r1 ;
 _MATELM1( 1 ,1)  += _term;
 _MATELM1( 2 ,1)  -= _term;
 _term =  r2 ;
 _MATELM1( 1 ,2)  -= _term;
 _MATELM1( 2 ,2)  += _term;
 /*REACTION*/
  /* ~ D <-> C ( r5 , r6 )*/
 f_flux =  r5 * D ;
 b_flux =  r6 * C ;
 _RHS1( 1) += (f_flux - b_flux);
 
 _term =  r5 ;
 _MATELM1( 1 ,0)  -= _term;
 _term =  r6 ;
 _MATELM1( 1 ,1)  += _term;
 /*REACTION*/
   /* C + O + D = 1.0 */
 _RHS1(0) =  1.0;
 _MATELM1(0, 0) = 1;
 _RHS1(0) -= D ;
 _MATELM1(0, 2) = 1;
 _RHS1(0) -= O ;
 _MATELM1(0, 1) = 1;
 _RHS1(0) -= C ;
 /*CONSERVATION*/
   } return _reset;
 }
 
static void _net_receive (Point_process* _pnt, double* _args, double _lflag) 
{  Prop* _p; Datum* _ppvar; Datum* _thread; NrnThread* _nt;
   _nrn_mechanism_cache_instance _ml_real{_pnt->_prop};
  auto* const _ml = &_ml_real;
  size_t const _iml{};
   _thread = nullptr; double* _globals = nullptr; _nt = (NrnThread*)_pnt->_vnt;   _ppvar = _nrn_mechanism_access_dparam(_pnt->_prop);
  if (_tsav > t){ hoc_execerror(hoc_object_name(_pnt->ob), ":Event arrived out of order. Must call ParallelContext.set_maxstep AFTER assigning minimum NetCon.delay");}
 _tsav = t;   if (_lflag == 1. ) {*(_tqitem) = nullptr;}
 {
   if ( _lflag  == 0.0 ) {
     _args[2] = _args[2] + 1.0 ;
     if (  ! _args[1] ) {
       _args[3] = t ;
       _args[1] = 1.0 ;
       _args[5] = _args[5] * exp ( - ( t - _args[7] ) / tau_rec ) ;
       _args[5] = _args[5] + ( _args[4] * ( exp ( - ( t - _args[7] ) / tau_1 ) - exp ( - ( t - _args[7] ) / tau_rec ) ) / ( ( tau_1 / tau_rec ) - 1.0 ) ) ;
       _args[4] = _args[4] * exp ( - ( t - _args[7] ) / tau_1 ) ;
       x = 1.0 - _args[4] - _args[5] ;
       if ( tau_facil > 0.0 ) {
         _args[6] = _args[6] * exp ( - ( t - _args[7] ) / tau_facil ) ;
         _args[6] = _args[6] + U * ( 1.0 - _args[6] ) ;
         }
       else {
         _args[6] = U ;
         }
       _args[4] = _args[4] + x * _args[6] ;
       xview = x ;
       yview = _args[4] ;
       Pview = _args[6] ;
       T = Tmax * _args[4] ;
       _args[7] = t ;
       }
     net_send ( _tqitem, _args, _pnt, t +  Cdur , _args[2] ) ;
     }
   if ( _lflag  == _args[2] ) {
     _args[3] = t ;
     T = 0.0 ;
     _args[1] = 0.0 ;
     }
   } }
 
static void _net_init(Point_process* _pnt, double* _args, double _lflag) {
     _nrn_mechanism_cache_instance _ml_real{_pnt->_prop};
  auto* const _ml = &_ml_real;
  size_t const _iml{};
  Datum* _ppvar = _nrn_mechanism_access_dparam(_pnt->_prop);
  Datum* _thread = nullptr;
  double* _globals = nullptr;
  NrnThread* _nt = (NrnThread*)_pnt->_vnt;
 _args[4] = 0.0 ;
   _args[5] = 0.0 ;
   _args[6] = u0 ;
   _args[7] = t ;
   _args[2] = 1.0 ;
   }
 
/*CVODE ode begin*/
 static int _ode_spec1(_internalthreadargsproto_) {
  int _reset=0;
  {
 double b_flux, f_flux, _term; int _i;
 {int _i; for(_i=0;_i<3;_i++) _ml->data(_iml, _dlist1[_i]) = 0.0;}
 r1 = r1FIX * pow( Trelease , 2.0 ) / pow( ( Trelease + kB ) , 2.0 ) ;
 r6 = r6FIX * pow( Trelease , 2.0 ) / pow( ( Trelease + kB ) , 2.0 ) ;
 /* ~ C <-> O ( r1 , r2 )*/
 f_flux =  r1 * C ;
 b_flux =  r2 * O ;
 DC -= (f_flux - b_flux);
 DO += (f_flux - b_flux);
 
 /*REACTION*/
  /* ~ D <-> C ( r5 , r6 )*/
 f_flux =  r5 * D ;
 b_flux =  r6 * C ;
 DD -= (f_flux - b_flux);
 DC += (f_flux - b_flux);
 
 /*REACTION*/
   /* C + O + D = 1.0 */
 /*CONSERVATION*/
   } return _reset;
 }
 
/*CVODE matsol*/
 static int _ode_matsol1(void* _so, double* _rhs, _internalthreadargsproto_) {int _reset=0;{
 double b_flux, f_flux, _term; int _i;
   b_flux = f_flux = 0.;
 {int _i; double _dt1 = 1.0/dt;
for(_i=0;_i<3;_i++){
  	_RHS1(_i) = _dt1*(_ml->data(_iml, _dlist1[_i]));
	_MATELM1(_i, _i) = _dt1;
      
} }
 r1 = r1FIX * pow( Trelease , 2.0 ) / pow( ( Trelease + kB ) , 2.0 ) ;
 r6 = r6FIX * pow( Trelease , 2.0 ) / pow( ( Trelease + kB ) , 2.0 ) ;
 /* ~ C <-> O ( r1 , r2 )*/
 _term =  r1 ;
 _MATELM1( 1 ,1)  += _term;
 _MATELM1( 2 ,1)  -= _term;
 _term =  r2 ;
 _MATELM1( 1 ,2)  -= _term;
 _MATELM1( 2 ,2)  += _term;
 /*REACTION*/
  /* ~ D <-> C ( r5 , r6 )*/
 _term =  r5 ;
 _MATELM1( 0 ,0)  += _term;
 _MATELM1( 1 ,0)  -= _term;
 _term =  r6 ;
 _MATELM1( 0 ,1)  -= _term;
 _MATELM1( 1 ,1)  += _term;
 /*REACTION*/
   /* C + O + D = 1.0 */
 /*CONSERVATION*/
   } return _reset;
 }
 
/*CVODE end*/
 
static int _ode_count(int _type){ return 3;}
 
static void _ode_spec(_nrn_model_sorted_token const& _sorted_token, NrnThread* _nt, Memb_list* _ml_arg, int _type) {
   Datum* _ppvar;
   size_t _iml;   _nrn_mechanism_cache_range* _ml;   Node* _nd{};
  double _v{};
  int _cntml;
  _nrn_mechanism_cache_range _lmr{_sorted_token, *_nt, *_ml_arg, _type};
  _ml = &_lmr;
  _cntml = _ml_arg->_nodecount;
  Datum *_thread{_ml_arg->_thread};
  double* _globals = nullptr;
  if (gind != 0 && _thread != nullptr) { _globals = _thread[_gth].get<double*>(); }
  for (_iml = 0; _iml < _cntml; ++_iml) {
    _ppvar = _ml_arg->_pdata[_iml];
    _nd = _ml_arg->_nodelist[_iml];
    v = NODEV(_nd);
     _ode_spec1 (_threadargs_);
 }}
 
static void _ode_map(Prop* _prop, int _ieq, neuron::container::data_handle<double>* _pv, neuron::container::data_handle<double>* _pvdot, double* _atol, int _type) { 
  Datum* _ppvar;
  _ppvar = _nrn_mechanism_access_dparam(_prop);
  _cvode_ieq = _ieq;
  for (int _i=0; _i < 3; ++_i) {
    _pv[_i] = _nrn_mechanism_get_param_handle(_prop, _slist1[_i]);
    _pvdot[_i] = _nrn_mechanism_get_param_handle(_prop, _dlist1[_i]);
    _cvode_abstol(_atollist, _atol, _i);
  }
 }
 
static void _ode_matsol_instance1(_internalthreadargsproto_) {
 _cvode_sparse_thread(&(_thread[_cvspth1].literal_value<void*>()), 3, _dlist1, neuron::scopmath::row_view{_ml, _iml}, _ode_matsol1, _threadargs_);
 }
 
static void _ode_matsol(_nrn_model_sorted_token const& _sorted_token, NrnThread* _nt, Memb_list* _ml_arg, int _type) {
   Datum* _ppvar;
   size_t _iml;   _nrn_mechanism_cache_range* _ml;   Node* _nd{};
  double _v{};
  int _cntml;
  _nrn_mechanism_cache_range _lmr{_sorted_token, *_nt, *_ml_arg, _type};
  _ml = &_lmr;
  _cntml = _ml_arg->_nodecount;
  Datum *_thread{_ml_arg->_thread};
  double* _globals = nullptr;
  if (gind != 0 && _thread != nullptr) { _globals = _thread[_gth].get<double*>(); }
  for (_iml = 0; _iml < _cntml; ++_iml) {
    _ppvar = _ml_arg->_pdata[_iml];
    _nd = _ml_arg->_nodelist[_iml];
    v = NODEV(_nd);
 _ode_matsol_instance1(_threadargs_);
 }}
 
static void _thread_cleanup(Datum* _thread) {
   _nrn_destroy_sparseobj_thread(static_cast<SparseObj*>(_thread[_cvspth1].get<void*>()));
   _nrn_destroy_sparseobj_thread(static_cast<SparseObj*>(_thread[_spth1].get<void*>()));
 }

static void initmodel(_internalthreadargsproto_) {
  int _i; double _save;{
  C = C0;
  D = D0;
  O = O0;
 {
   C = 1.0 ;
   O = 0.0 ;
   D = 0.0 ;
   T = 0.0 ;
   Trelease = 0.0 ;
   xview = 1.0 ;
   yview = 0.0 ;
   zview = 0.0 ;
   Pview = 0.0 ;
   }
 
}
}

static void nrn_init(_nrn_model_sorted_token const& _sorted_token, NrnThread* _nt, Memb_list* _ml_arg, int _type){
_nrn_mechanism_cache_range _lmr{_sorted_token, *_nt, *_ml_arg, _type};
auto* const _vec_v = _nt->node_voltage_storage();
auto* const _ml = &_lmr;
Datum* _ppvar; Datum* _thread;
Node *_nd; double _v; int* _ni; int _iml, _cntml;
_ni = _ml_arg->_nodeindices;
_cntml = _ml_arg->_nodecount;
_thread = _ml_arg->_thread;
double* _globals = nullptr;
if (gind != 0 && _thread != nullptr) { _globals = _thread[_gth].get<double*>(); }
for (_iml = 0; _iml < _cntml; ++_iml) {
 _ppvar = _ml_arg->_pdata[_iml];
 _tsav = -1e20;
   _v = _vec_v[_ni[_iml]];
 v = _v;
 initmodel(_threadargs_);
}
}

static double _nrn_current(_internalthreadargsprotocomma_ double _v) {
double _current=0.; v=_v;
{ {
   Trelease = T ;
   g = gmax * O ;
   i = ( 1e-6 ) * g * ( v - Erev ) ;
   }
 _current += i;

} return _current;
}

static void nrn_cur(_nrn_model_sorted_token const& _sorted_token, NrnThread* _nt, Memb_list* _ml_arg, int _type) {
_nrn_mechanism_cache_range _lmr{_sorted_token, *_nt, *_ml_arg, _type};
auto const _vec_rhs = _nt->node_rhs_storage();
auto const _vec_sav_rhs = _nt->node_sav_rhs_storage();
auto const _vec_v = _nt->node_voltage_storage();
auto* const _ml = &_lmr;
Datum* _ppvar; Datum* _thread;
Node *_nd; int* _ni; double _rhs, _v; int _iml, _cntml;
_ni = _ml_arg->_nodeindices;
_cntml = _ml_arg->_nodecount;
_thread = _ml_arg->_thread;
double* _globals = nullptr;
if (gind != 0 && _thread != nullptr) { _globals = _thread[_gth].get<double*>(); }
for (_iml = 0; _iml < _cntml; ++_iml) {
 _ppvar = _ml_arg->_pdata[_iml];
   _v = _vec_v[_ni[_iml]];
 auto const _g_local = _nrn_current(_threadargscomma_ _v + .001);
 	{ _rhs = _nrn_current(_threadargscomma_ _v);
 	}
 _g = (_g_local - _rhs)/.001;
 _g *=  1.e2/(_nd_area);
 _rhs *= 1.e2/(_nd_area);
	 _vec_rhs[_ni[_iml]] -= _rhs;
 
}
 
}

static void nrn_jacob(_nrn_model_sorted_token const& _sorted_token, NrnThread* _nt, Memb_list* _ml_arg, int _type) {
_nrn_mechanism_cache_range _lmr{_sorted_token, *_nt, *_ml_arg, _type};
auto const _vec_d = _nt->node_d_storage();
auto const _vec_sav_d = _nt->node_sav_d_storage();
auto* const _ml = &_lmr;
Datum* _ppvar; Datum* _thread;
Node *_nd; int* _ni; int _iml, _cntml;
_ni = _ml_arg->_nodeindices;
_cntml = _ml_arg->_nodecount;
_thread = _ml_arg->_thread;
double* _globals = nullptr;
if (gind != 0 && _thread != nullptr) { _globals = _thread[_gth].get<double*>(); }
for (_iml = 0; _iml < _cntml; ++_iml) {
  _vec_d[_ni[_iml]] += _g;
 
}
 
}

static void nrn_state(_nrn_model_sorted_token const& _sorted_token, NrnThread* _nt, Memb_list* _ml_arg, int _type) {
_nrn_mechanism_cache_range _lmr{_sorted_token, *_nt, *_ml_arg, _type};
auto* const _vec_v = _nt->node_voltage_storage();
auto* const _ml = &_lmr;
Datum* _ppvar; Datum* _thread;
Node *_nd; double _v = 0.0; int* _ni;
double _dtsav = dt;
if (secondorder) { dt *= 0.5; }
_ni = _ml_arg->_nodeindices;
size_t _cntml = _ml_arg->_nodecount;
_thread = _ml_arg->_thread;
double* _globals = nullptr;
if (gind != 0 && _thread != nullptr) { _globals = _thread[_gth].get<double*>(); }
for (size_t _iml = 0; _iml < _cntml; ++_iml) {
 _ppvar = _ml_arg->_pdata[_iml];
 _nd = _ml_arg->_nodelist[_iml];
   _v = _vec_v[_ni[_iml]];
 v=_v;
{
 {  sparse_thread(&(_thread[_spth1].literal_value<void*>()), 3, _slist1, _dlist1, neuron::scopmath::row_view{_ml, _iml}, &t, dt, kstates, _linmat1, _threadargs_);
     if (secondorder) {
    int _i;
    for (_i = 0; _i < 3; ++_i) {
      _ml->data(_iml, _slist1[_i]) += dt*_ml->data(_iml, _dlist1[_i]);
    }}
 }}}
 dt = _dtsav;
}

static void terminal(){}

static void _initlists(){
 int _i; static int _first = 1;
  if (!_first) return;
 _slist1[0] = {D_columnindex, 0};  _dlist1[0] = {DD_columnindex, 0};
 _slist1[1] = {C_columnindex, 0};  _dlist1[1] = {DC_columnindex, 0};
 _slist1[2] = {O_columnindex, 0};  _dlist1[2] = {DO_columnindex, 0};
_first = 0;
}

#if NMODL_TEXT
static void register_nmodl_text_and_filename(int mech_type) {
    const char* nmodl_filename = "/Users/thierry.nieus/Documents/teaching/UNIMI/cell_biophysics_neuron/nrnMod/Ampa.mod";
    const char* nmodl_file_text = 
  "TITLE AMPA\n"
  "\n"
  "COMMENT\n"
  "ENDCOMMENT\n"
  "\n"
  "NEURON {\n"
  "	POINT_PROCESS AMPA\n"
  "\n"
  "	NONSPECIFIC_CURRENT i\n"
  "	RANGE Cdur, Erev, g, gmax, kB\n"
  "	RANGE r1FIX, r6FIX, r1, r2, r5, r6\n"
  "	RANGE tau_1, tau_rec, tau_facil, U	 \n"
  "	RANGE T, Tmax, Trelease		\n"
  "	RANGE NTdiffusion 	\n"
  "	RANGE xview,yview,zview,Pview\n"
  "}\n"
  "\n"
  "UNITS {\n"
  "	(nA) 	= (nanoamp)\n"
  "	(mV) 	= (millivolt)\n"
  "	(umho) 	= (micromho)\n"
  "	(mM) 	= (milli/liter)\n"
  "	(pS)	= (picosiemens)\n"
  "	(nS) 	= (nanosiemens)\n"
  "	(um) 	= (micrometer)\n"
  "	PI 	= (pi)		(1)\n"
  "}\n"
  "\n"
  "PARAMETER {\n"
  "	: postsynaptic parameters\n"
  "	gmax		= 1200  (pS)		\n"
  "	Cdur		= 0.3	(ms)	\n"
  "	Erev		= 0	(mV)\n"
  "	kB		    = 0.44	(mM)\n"
  "		 \n"
  "	r1FIX		= 5.4	(/ms/mM) \n"
  "	r6FIX		= 1.12	(/ms/mM)		\n"
  "	r2		    = 0.82	(/ms)		\n"
  "	r5		    = 0.013	(/ms)		 \n"
  "	\n"
  "	: presynaptic parameters\n"
  "	tau_1 		= 3 (ms) 	< 1e-9, 1e9 >\n"
  "	tau_rec 	= 35.1 (ms) 	< 1e-9, 1e9 > 	\n"
  "	tau_facil 	= 10.8 (ms) 	< 0, 1e9 > 	\n"
  "\n"
  "	U 		    = 0.416 (1) 	< 0, 1 >\n"
  "	u0 		    = 0 (1) 	< 0, 1 >	 \n"
  "	Tmax		= 1  (mM)\n"
  "	\n"
  "	 \n"
  "}\n"
  "\n"
  "\n"
  "ASSIGNED {\n"
  "	v		(mV)		 \n"
  "	i 		(nA)		 \n"
  "	g 		(pS)		 \n"
  "	T		(mM)\n"
  "	\n"
  "	r1		(/ms)\n"
  "	r6		(/ms)\n"
  "\n"
  "	Trelease	(mM)\n"
  " \n"
  "	x \n"
  "	tsyn		(ms)\n"
  "	\n"
  "	xview   \n"
  "	yview  \n"
  "	zview\n"
  "	Pview   \n"
  "}\n"
  "\n"
  "STATE {	\n"
  "	C\n"
  "	O\n"
  "	D\n"
  "}\n"
  "\n"
  "INITIAL {\n"
  "	C=1\n"
  "	O=0\n"
  "	D=0\n"
  "	\n"
  "	T=0 (mM)\n"
  "	Trelease=0 (mM)\n"
  "	\n"
  "	xview = 1 \n"
  "	yview = 0 \n"
  "	zview = 0 \n"
  "	Pview = 0	\n"
  "}\n"
  "\n"
  "BREAKPOINT {	\n"
  "	Trelease = T  \n"
  "	SOLVE kstates METHOD sparse\n"
  "	g = gmax * O\n"
  "	i = (1e-6) * g * (v-Erev) \n"
  "}\n"
  "\n"
  "KINETIC kstates {\n"
  "	r1 = r1FIX * Trelease^2 / (Trelease + kB)^2\n"
  "	r6 = r6FIX * Trelease^2 / (Trelease + kB)^2\n"
  "	~ C  <-> O (r1,r2)\n"
  "	~ D  <-> C (r5,r6)\n"
  "	CONSERVE C+O+D = 1\n"
  "}\n"
  "\n"
  "NET_RECEIVE(weight, on, nspike, t0 (ms),y, z, u, tsyn (ms)) {\n"
  "	INITIAL {\n"
  "		y = 0\n"
  "		z = 0\n"
  "		u = u0\n"
  "		tsyn = t\n"
  "		nspike = 1\n"
  "	}\n"
  "  	if (flag == 0) { \n"
  "      	: printf(\"Event at time %g\\n\",t)\n"
  "		: presynaptic modulation\n"
  "		nspike = nspike + 1\n"
  "		if (!on) {\n"
  "			t0 = t\n"
  "			on = 1		\n"
  "					\n"
  "			z = z*exp( - (t - tsyn) / tau_rec )	\n"
  "			z = z + ( y*(exp(-(t - tsyn)/tau_1) - exp(-(t - tsyn)/tau_rec))/((tau_1/tau_rec)-1) )  \n"
  "			y = y*exp(-(t - tsyn)/tau_1)			\n"
  "			x = 1-y-z\n"
  "			\n"
  "			if (tau_facil > 0) { \n"
  "				u = u*exp(-(t - tsyn)/tau_facil)\n"
  "				u = u + U * ( 1 - u )							\n"
  "			} else { u = U }\n"
  "			y = y + x * u\n"
  "\n"
  "			xview = x	 \n"
  "			yview = y  \n"
  "			Pview = u\n"
  "\n"
  "			T = Tmax * y			\n"
  "			 \n"
  "			tsyn = t\n"
  "						\n"
  "		}\n"
  "		net_send(Cdur, nspike)	 \n"
  "   	}\n"
  "	if (flag == nspike) { \n"
  "			t0  = t\n"
  "			T   = 0\n"
  "			on  = 0\n"
  "	}\n"
  "}\n"
  "\n"
  ;
    hoc_reg_nmodl_filename(mech_type, nmodl_filename);
    hoc_reg_nmodl_text(mech_type, nmodl_file_text);
}
#endif
