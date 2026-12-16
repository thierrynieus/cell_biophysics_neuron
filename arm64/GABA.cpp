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
static constexpr auto number_of_floating_point_variables = 55;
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
 
#define nrn_init _nrn_init__GABA
#define _nrn_initial _nrn_initial__GABA
#define nrn_cur _nrn_cur__GABA
#define _nrn_current _nrn_current__GABA
#define nrn_jacob _nrn_jacob__GABA
#define nrn_state _nrn_state__GABA
#define _net_receive _net_receive__GABA 
#define kstates kstates__GABA 
 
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
#define Tmax _ml->template fpfield<2>(_iml)
#define Tmax_columnindex 2
#define Prel _ml->template fpfield<3>(_iml)
#define Prel_columnindex 3
#define konDEFAULT _ml->template fpfield<4>(_iml)
#define konDEFAULT_columnindex 4
#define konC0C1 _ml->template fpfield<5>(_iml)
#define konC0C1_columnindex 5
#define konC1C2 _ml->template fpfield<6>(_iml)
#define konC1C2_columnindex 6
#define kon _ml->template fpfield<7>(_iml)
#define kon_columnindex 7
#define koff _ml->template fpfield<8>(_iml)
#define koff_columnindex 8
#define a1 _ml->template fpfield<9>(_iml)
#define a1_columnindex 9
#define b1 _ml->template fpfield<10>(_iml)
#define b1_columnindex 10
#define a2 _ml->template fpfield<11>(_iml)
#define a2_columnindex 11
#define b2 _ml->template fpfield<12>(_iml)
#define b2_columnindex 12
#define d1 _ml->template fpfield<13>(_iml)
#define d1_columnindex 13
#define r1 _ml->template fpfield<14>(_iml)
#define r1_columnindex 14
#define d2 _ml->template fpfield<15>(_iml)
#define d2_columnindex 15
#define r2 _ml->template fpfield<16>(_iml)
#define r2_columnindex 16
#define d3 _ml->template fpfield<17>(_iml)
#define d3_columnindex 17
#define r3 _ml->template fpfield<18>(_iml)
#define r3_columnindex 18
#define d1d2 _ml->template fpfield<19>(_iml)
#define d1d2_columnindex 19
#define r1r2 _ml->template fpfield<20>(_iml)
#define r1r2_columnindex 20
#define tau_rec _ml->template fpfield<21>(_iml)
#define tau_rec_columnindex 21
#define tau_facil _ml->template fpfield<22>(_iml)
#define tau_facil_columnindex 22
#define U _ml->template fpfield<23>(_iml)
#define U_columnindex 23
#define Erev _ml->template fpfield<24>(_iml)
#define Erev_columnindex 24
#define i _ml->template fpfield<25>(_iml)
#define i_columnindex 25
#define g _ml->template fpfield<26>(_iml)
#define g_columnindex 26
#define Open _ml->template fpfield<27>(_iml)
#define Open_columnindex 27
#define T _ml->template fpfield<28>(_iml)
#define T_columnindex 28
#define xview _ml->template fpfield<29>(_iml)
#define xview_columnindex 29
#define yview _ml->template fpfield<30>(_iml)
#define yview_columnindex 30
#define zview _ml->template fpfield<31>(_iml)
#define zview_columnindex 31
#define Pview _ml->template fpfield<32>(_iml)
#define Pview_columnindex 32
#define C _ml->template fpfield<33>(_iml)
#define C_columnindex 33
#define CA1 _ml->template fpfield<34>(_iml)
#define CA1_columnindex 34
#define CA2 _ml->template fpfield<35>(_iml)
#define CA2_columnindex 35
#define DA1 _ml->template fpfield<36>(_iml)
#define DA1_columnindex 36
#define DA2 _ml->template fpfield<37>(_iml)
#define DA2_columnindex 37
#define DA2f _ml->template fpfield<38>(_iml)
#define DA2f_columnindex 38
#define OA1 _ml->template fpfield<39>(_iml)
#define OA1_columnindex 39
#define OA2 _ml->template fpfield<40>(_iml)
#define OA2_columnindex 40
#define kon1 _ml->template fpfield<41>(_iml)
#define kon1_columnindex 41
#define kon2 _ml->template fpfield<42>(_iml)
#define kon2_columnindex 42
#define x _ml->template fpfield<43>(_iml)
#define x_columnindex 43
#define DC _ml->template fpfield<44>(_iml)
#define DC_columnindex 44
#define DCA1 _ml->template fpfield<45>(_iml)
#define DCA1_columnindex 45
#define DCA2 _ml->template fpfield<46>(_iml)
#define DCA2_columnindex 46
#define DDA1 _ml->template fpfield<47>(_iml)
#define DDA1_columnindex 47
#define DDA2 _ml->template fpfield<48>(_iml)
#define DDA2_columnindex 48
#define DDA2f _ml->template fpfield<49>(_iml)
#define DDA2f_columnindex 49
#define DOA1 _ml->template fpfield<50>(_iml)
#define DOA1_columnindex 50
#define DOA2 _ml->template fpfield<51>(_iml)
#define DOA2_columnindex 51
#define v _ml->template fpfield<52>(_iml)
#define v_columnindex 52
#define _g _ml->template fpfield<53>(_iml)
#define _g_columnindex 53
#define _tsav _ml->template fpfield<54>(_iml)
#define _tsav_columnindex 54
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
#define tau_1 tau_1_GABA
 double tau_1 = 3;
#define u0 u0_GABA
 double u0 = 0;
 /* some parameters have upper and lower limits */
 static HocParmLimits _hoc_parm_limits[] = {
 {"U", 0, 1},
 {"tau_1_GABA", 1e-09, 1e+09},
 {"tau_facil", 0, 1e+09},
 {"tau_rec", 1e-09, 1e+09},
 {"u0_GABA", 0, 1},
 {0, 0, 0}
};
 static HocParmUnits _hoc_parm_units[] = {
 {"tau_1_GABA", "ms"},
 {"u0_GABA", "1"},
 {"gmax", "pS"},
 {"Cdur", "ms"},
 {"Tmax", "mM"},
 {"konC0C1", "/ms/mM"},
 {"konC1C2", "/ms/mM"},
 {"kon", "/ms/mM"},
 {"koff", "/ms"},
 {"a1", "/ms"},
 {"b1", "/ms"},
 {"a2", "/ms"},
 {"b2", "/ms"},
 {"d1", "/ms"},
 {"r1", "/ms"},
 {"d2", "/ms"},
 {"r2", "/ms"},
 {"d3", "/ms"},
 {"r3", "/ms"},
 {"d1d2", "/ms/mM"},
 {"r1r2", "/ms"},
 {"tau_rec", "ms"},
 {"tau_facil", "ms"},
 {"U", "1"},
 {"Erev", "mV"},
 {"i", "nA"},
 {"g", "pS"},
 {"T", "mM"},
 {0, 0}
};
 static double CA20 = 0;
 static double CA10 = 0;
 static double C0 = 0;
 static double DA2f0 = 0;
 static double DA20 = 0;
 static double DA10 = 0;
 static double OA20 = 0;
 static double OA10 = 0;
 static double delta_t = 0.01;
 /* connect global user variables to hoc */
 static DoubScal hoc_scdoub[] = {
 {"tau_1_GABA", &tau_1_GABA},
 {"u0_GABA", &u0_GABA},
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
"GABA",
 "gmax",
 "Cdur",
 "Tmax",
 "Prel",
 "konDEFAULT",
 "konC0C1",
 "konC1C2",
 "kon",
 "koff",
 "a1",
 "b1",
 "a2",
 "b2",
 "d1",
 "r1",
 "d2",
 "r2",
 "d3",
 "r3",
 "d1d2",
 "r1r2",
 "tau_rec",
 "tau_facil",
 "U",
 "Erev",
 0,
 "i",
 "g",
 "Open",
 "T",
 "xview",
 "yview",
 "zview",
 "Pview",
 0,
 "C",
 "CA1",
 "CA2",
 "DA1",
 "DA2",
 "DA2f",
 "OA1",
 "OA2",
 0,
 0};
 
 /* Used by NrnProperty */
 static _nrn_mechanism_std_vector<double> _parm_default{
     700, /* gmax */
     0.3, /* Cdur */
     1, /* Tmax */
     0.364, /* Prel */
     0, /* konDEFAULT */
     2.5, /* konC0C1 */
     20, /* konC1C2 */
     5, /* kon */
     0.3, /* koff */
     0.35, /* a1 */
     0.1, /* b1 */
     0.375, /* a2 */
     8, /* b2 */
     0.013, /* d1 */
     0.00013, /* r1 */
     1.5, /* d2 */
     0.04, /* r2 */
     0, /* d3 */
     0, /* r3 */
     0, /* d1d2 */
     0, /* r1r2 */
     35.1, /* tau_rec */
     10.8, /* tau_facil */
     0.416, /* U */
     -65, /* Erev */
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
    assert(_nrn_mechanism_get_num_vars(_prop) == 55);
 	/*initialize range parameters*/
 	gmax = _parm_default[0]; /* 700 */
 	Cdur = _parm_default[1]; /* 0.3 */
 	Tmax = _parm_default[2]; /* 1 */
 	Prel = _parm_default[3]; /* 0.364 */
 	konDEFAULT = _parm_default[4]; /* 0 */
 	konC0C1 = _parm_default[5]; /* 2.5 */
 	konC1C2 = _parm_default[6]; /* 20 */
 	kon = _parm_default[7]; /* 5 */
 	koff = _parm_default[8]; /* 0.3 */
 	a1 = _parm_default[9]; /* 0.35 */
 	b1 = _parm_default[10]; /* 0.1 */
 	a2 = _parm_default[11]; /* 0.375 */
 	b2 = _parm_default[12]; /* 8 */
 	d1 = _parm_default[13]; /* 0.013 */
 	r1 = _parm_default[14]; /* 0.00013 */
 	d2 = _parm_default[15]; /* 1.5 */
 	r2 = _parm_default[16]; /* 0.04 */
 	d3 = _parm_default[17]; /* 0 */
 	r3 = _parm_default[18]; /* 0 */
 	d1d2 = _parm_default[19]; /* 0 */
 	r1r2 = _parm_default[20]; /* 0 */
 	tau_rec = _parm_default[21]; /* 35.1 */
 	tau_facil = _parm_default[22]; /* 10.8 */
 	U = _parm_default[23]; /* 0.416 */
 	Erev = _parm_default[24]; /* -65 */
  }
 	 assert(_nrn_mechanism_get_num_vars(_prop) == 55);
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

 extern "C" void _GABA_reg() {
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
                                       _nrn_mechanism_field<double>{"Tmax"} /* 2 */,
                                       _nrn_mechanism_field<double>{"Prel"} /* 3 */,
                                       _nrn_mechanism_field<double>{"konDEFAULT"} /* 4 */,
                                       _nrn_mechanism_field<double>{"konC0C1"} /* 5 */,
                                       _nrn_mechanism_field<double>{"konC1C2"} /* 6 */,
                                       _nrn_mechanism_field<double>{"kon"} /* 7 */,
                                       _nrn_mechanism_field<double>{"koff"} /* 8 */,
                                       _nrn_mechanism_field<double>{"a1"} /* 9 */,
                                       _nrn_mechanism_field<double>{"b1"} /* 10 */,
                                       _nrn_mechanism_field<double>{"a2"} /* 11 */,
                                       _nrn_mechanism_field<double>{"b2"} /* 12 */,
                                       _nrn_mechanism_field<double>{"d1"} /* 13 */,
                                       _nrn_mechanism_field<double>{"r1"} /* 14 */,
                                       _nrn_mechanism_field<double>{"d2"} /* 15 */,
                                       _nrn_mechanism_field<double>{"r2"} /* 16 */,
                                       _nrn_mechanism_field<double>{"d3"} /* 17 */,
                                       _nrn_mechanism_field<double>{"r3"} /* 18 */,
                                       _nrn_mechanism_field<double>{"d1d2"} /* 19 */,
                                       _nrn_mechanism_field<double>{"r1r2"} /* 20 */,
                                       _nrn_mechanism_field<double>{"tau_rec"} /* 21 */,
                                       _nrn_mechanism_field<double>{"tau_facil"} /* 22 */,
                                       _nrn_mechanism_field<double>{"U"} /* 23 */,
                                       _nrn_mechanism_field<double>{"Erev"} /* 24 */,
                                       _nrn_mechanism_field<double>{"i"} /* 25 */,
                                       _nrn_mechanism_field<double>{"g"} /* 26 */,
                                       _nrn_mechanism_field<double>{"Open"} /* 27 */,
                                       _nrn_mechanism_field<double>{"T"} /* 28 */,
                                       _nrn_mechanism_field<double>{"xview"} /* 29 */,
                                       _nrn_mechanism_field<double>{"yview"} /* 30 */,
                                       _nrn_mechanism_field<double>{"zview"} /* 31 */,
                                       _nrn_mechanism_field<double>{"Pview"} /* 32 */,
                                       _nrn_mechanism_field<double>{"C"} /* 33 */,
                                       _nrn_mechanism_field<double>{"CA1"} /* 34 */,
                                       _nrn_mechanism_field<double>{"CA2"} /* 35 */,
                                       _nrn_mechanism_field<double>{"DA1"} /* 36 */,
                                       _nrn_mechanism_field<double>{"DA2"} /* 37 */,
                                       _nrn_mechanism_field<double>{"DA2f"} /* 38 */,
                                       _nrn_mechanism_field<double>{"OA1"} /* 39 */,
                                       _nrn_mechanism_field<double>{"OA2"} /* 40 */,
                                       _nrn_mechanism_field<double>{"kon1"} /* 41 */,
                                       _nrn_mechanism_field<double>{"kon2"} /* 42 */,
                                       _nrn_mechanism_field<double>{"x"} /* 43 */,
                                       _nrn_mechanism_field<double>{"DC"} /* 44 */,
                                       _nrn_mechanism_field<double>{"DCA1"} /* 45 */,
                                       _nrn_mechanism_field<double>{"DCA2"} /* 46 */,
                                       _nrn_mechanism_field<double>{"DDA1"} /* 47 */,
                                       _nrn_mechanism_field<double>{"DDA2"} /* 48 */,
                                       _nrn_mechanism_field<double>{"DDA2f"} /* 49 */,
                                       _nrn_mechanism_field<double>{"DOA1"} /* 50 */,
                                       _nrn_mechanism_field<double>{"DOA2"} /* 51 */,
                                       _nrn_mechanism_field<double>{"v"} /* 52 */,
                                       _nrn_mechanism_field<double>{"_g"} /* 53 */,
                                       _nrn_mechanism_field<double>{"_tsav"} /* 54 */,
                                       _nrn_mechanism_field<double*>{"_nd_area", "area"} /* 0 */,
                                       _nrn_mechanism_field<Point_process*>{"_pntproc", "pntproc"} /* 1 */,
                                       _nrn_mechanism_field<void*>{"_tqitem", "netsend"} /* 2 */,
                                       _nrn_mechanism_field<int>{"_cvode_ieq", "cvodeieq"} /* 3 */);
  hoc_register_prop_size(_mechtype, 55, 4);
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
 	ivoc_help("help ?1 GABA /Users/thierry.nieus/Documents/teaching/UNIMI/cell_biophysics_neuron/nrnMod/GABA.mod\n");
 hoc_register_limits(_mechtype, _hoc_parm_limits);
 hoc_register_units(_mechtype, _hoc_parm_units);
 }
 static double PI = 0x1.921fb54442d18p+1;
static int _reset;
static const char *modelname = "Gaba mod file to test the potential role of singly versus doubly bound receptors spatially distributed like on a synaptic disk";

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
 static neuron::container::field_index _slist1[8], _dlist1[8]; static double *_temp1;
 static int kstates (void* _so, double* _rhs, _internalthreadargsproto_);
 
static int kstates (void* _so, double* _rhs, _internalthreadargsproto_)
 {int _reset=0;
 {
   double b_flux, f_flux, _term; int _i;
 {int _i; double _dt1 = 1.0/dt;
for(_i=1;_i<8;_i++){
  	_RHS1(_i) = -_dt1*(_ml->data(_iml, _slist1[_i]) - _ml->data(_iml, _dlist1[_i]));
	_MATELM1(_i, _i) = _dt1;
      
} }
 /* ~ C <-> CA1 ( kon1 * T , koff )*/
 f_flux =  kon1 * T * C ;
 b_flux =  koff * CA1 ;
 _RHS1( 3) -= (f_flux - b_flux);
 _RHS1( 2) += (f_flux - b_flux);
 
 _term =  kon1 * T ;
 _MATELM1( 3 ,3)  += _term;
 _MATELM1( 2 ,3)  -= _term;
 _term =  koff ;
 _MATELM1( 3 ,2)  -= _term;
 _MATELM1( 2 ,2)  += _term;
 /*REACTION*/
  /* ~ CA1 <-> CA2 ( kon2 * T , 2.0 * koff )*/
 f_flux =  kon2 * T * CA1 ;
 b_flux =  2.0 * koff * CA2 ;
 _RHS1( 2) -= (f_flux - b_flux);
 _RHS1( 1) += (f_flux - b_flux);
 
 _term =  kon2 * T ;
 _MATELM1( 2 ,2)  += _term;
 _MATELM1( 1 ,2)  -= _term;
 _term =  2.0 * koff ;
 _MATELM1( 2 ,1)  -= _term;
 _MATELM1( 1 ,1)  += _term;
 /*REACTION*/
  /* ~ CA2 <-> DA2f ( d3 , r3 )*/
 f_flux =  d3 * CA2 ;
 b_flux =  r3 * DA2f ;
 _RHS1( 1) -= (f_flux - b_flux);
 _RHS1( 4) += (f_flux - b_flux);
 
 _term =  d3 ;
 _MATELM1( 1 ,1)  += _term;
 _MATELM1( 4 ,1)  -= _term;
 _term =  r3 ;
 _MATELM1( 1 ,4)  -= _term;
 _MATELM1( 4 ,4)  += _term;
 /*REACTION*/
  /* ~ DA1 <-> DA2 ( d1d2 * T , r1r2 )*/
 f_flux =  d1d2 * T * DA1 ;
 b_flux =  r1r2 * DA2 ;
 _RHS1( 6) -= (f_flux - b_flux);
 _RHS1( 5) += (f_flux - b_flux);
 
 _term =  d1d2 * T ;
 _MATELM1( 6 ,6)  += _term;
 _MATELM1( 5 ,6)  -= _term;
 _term =  r1r2 ;
 _MATELM1( 6 ,5)  -= _term;
 _MATELM1( 5 ,5)  += _term;
 /*REACTION*/
  /* ~ OA1 <-> CA1 ( a1 , b1 )*/
 f_flux =  a1 * OA1 ;
 b_flux =  b1 * CA1 ;
 _RHS1( 7) -= (f_flux - b_flux);
 _RHS1( 2) += (f_flux - b_flux);
 
 _term =  a1 ;
 _MATELM1( 7 ,7)  += _term;
 _MATELM1( 2 ,7)  -= _term;
 _term =  b1 ;
 _MATELM1( 7 ,2)  -= _term;
 _MATELM1( 2 ,2)  += _term;
 /*REACTION*/
  /* ~ OA2 <-> CA2 ( a2 , b2 )*/
 f_flux =  a2 * OA2 ;
 b_flux =  b2 * CA2 ;
 _RHS1( 1) += (f_flux - b_flux);
 
 _term =  a2 ;
 _MATELM1( 1 ,0)  -= _term;
 _term =  b2 ;
 _MATELM1( 1 ,1)  += _term;
 /*REACTION*/
  /* ~ DA1 <-> CA1 ( r1 , d1 )*/
 f_flux =  r1 * DA1 ;
 b_flux =  d1 * CA1 ;
 _RHS1( 6) -= (f_flux - b_flux);
 _RHS1( 2) += (f_flux - b_flux);
 
 _term =  r1 ;
 _MATELM1( 6 ,6)  += _term;
 _MATELM1( 2 ,6)  -= _term;
 _term =  d1 ;
 _MATELM1( 6 ,2)  -= _term;
 _MATELM1( 2 ,2)  += _term;
 /*REACTION*/
  /* ~ DA2 <-> CA2 ( r2 , d2 )*/
 f_flux =  r2 * DA2 ;
 b_flux =  d2 * CA2 ;
 _RHS1( 5) -= (f_flux - b_flux);
 _RHS1( 1) += (f_flux - b_flux);
 
 _term =  r2 ;
 _MATELM1( 5 ,5)  += _term;
 _MATELM1( 1 ,5)  -= _term;
 _term =  d2 ;
 _MATELM1( 5 ,1)  -= _term;
 _MATELM1( 1 ,1)  += _term;
 /*REACTION*/
   /* C + CA1 + CA2 + DA1 + DA2 + DA2f + OA1 + OA2 = 1.0 */
 _RHS1(0) =  1.0;
 _MATELM1(0, 0) = 1;
 _RHS1(0) -= OA2 ;
 _MATELM1(0, 7) = 1;
 _RHS1(0) -= OA1 ;
 _MATELM1(0, 4) = 1;
 _RHS1(0) -= DA2f ;
 _MATELM1(0, 5) = 1;
 _RHS1(0) -= DA2 ;
 _MATELM1(0, 6) = 1;
 _RHS1(0) -= DA1 ;
 _MATELM1(0, 1) = 1;
 _RHS1(0) -= CA2 ;
 _MATELM1(0, 2) = 1;
 _RHS1(0) -= CA1 ;
 _MATELM1(0, 3) = 1;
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
 {int _i; for(_i=0;_i<8;_i++) _ml->data(_iml, _dlist1[_i]) = 0.0;}
 /* ~ C <-> CA1 ( kon1 * T , koff )*/
 f_flux =  kon1 * T * C ;
 b_flux =  koff * CA1 ;
 DC -= (f_flux - b_flux);
 DCA1 += (f_flux - b_flux);
 
 /*REACTION*/
  /* ~ CA1 <-> CA2 ( kon2 * T , 2.0 * koff )*/
 f_flux =  kon2 * T * CA1 ;
 b_flux =  2.0 * koff * CA2 ;
 DCA1 -= (f_flux - b_flux);
 DCA2 += (f_flux - b_flux);
 
 /*REACTION*/
  /* ~ CA2 <-> DA2f ( d3 , r3 )*/
 f_flux =  d3 * CA2 ;
 b_flux =  r3 * DA2f ;
 DCA2 -= (f_flux - b_flux);
 DDA2f += (f_flux - b_flux);
 
 /*REACTION*/
  /* ~ DA1 <-> DA2 ( d1d2 * T , r1r2 )*/
 f_flux =  d1d2 * T * DA1 ;
 b_flux =  r1r2 * DA2 ;
 DDA1 -= (f_flux - b_flux);
 DDA2 += (f_flux - b_flux);
 
 /*REACTION*/
  /* ~ OA1 <-> CA1 ( a1 , b1 )*/
 f_flux =  a1 * OA1 ;
 b_flux =  b1 * CA1 ;
 DOA1 -= (f_flux - b_flux);
 DCA1 += (f_flux - b_flux);
 
 /*REACTION*/
  /* ~ OA2 <-> CA2 ( a2 , b2 )*/
 f_flux =  a2 * OA2 ;
 b_flux =  b2 * CA2 ;
 DOA2 -= (f_flux - b_flux);
 DCA2 += (f_flux - b_flux);
 
 /*REACTION*/
  /* ~ DA1 <-> CA1 ( r1 , d1 )*/
 f_flux =  r1 * DA1 ;
 b_flux =  d1 * CA1 ;
 DDA1 -= (f_flux - b_flux);
 DCA1 += (f_flux - b_flux);
 
 /*REACTION*/
  /* ~ DA2 <-> CA2 ( r2 , d2 )*/
 f_flux =  r2 * DA2 ;
 b_flux =  d2 * CA2 ;
 DDA2 -= (f_flux - b_flux);
 DCA2 += (f_flux - b_flux);
 
 /*REACTION*/
   /* C + CA1 + CA2 + DA1 + DA2 + DA2f + OA1 + OA2 = 1.0 */
 /*CONSERVATION*/
   } return _reset;
 }
 
/*CVODE matsol*/
 static int _ode_matsol1(void* _so, double* _rhs, _internalthreadargsproto_) {int _reset=0;{
 double b_flux, f_flux, _term; int _i;
   b_flux = f_flux = 0.;
 {int _i; double _dt1 = 1.0/dt;
for(_i=0;_i<8;_i++){
  	_RHS1(_i) = _dt1*(_ml->data(_iml, _dlist1[_i]));
	_MATELM1(_i, _i) = _dt1;
      
} }
 /* ~ C <-> CA1 ( kon1 * T , koff )*/
 _term =  kon1 * T ;
 _MATELM1( 3 ,3)  += _term;
 _MATELM1( 2 ,3)  -= _term;
 _term =  koff ;
 _MATELM1( 3 ,2)  -= _term;
 _MATELM1( 2 ,2)  += _term;
 /*REACTION*/
  /* ~ CA1 <-> CA2 ( kon2 * T , 2.0 * koff )*/
 _term =  kon2 * T ;
 _MATELM1( 2 ,2)  += _term;
 _MATELM1( 1 ,2)  -= _term;
 _term =  2.0 * koff ;
 _MATELM1( 2 ,1)  -= _term;
 _MATELM1( 1 ,1)  += _term;
 /*REACTION*/
  /* ~ CA2 <-> DA2f ( d3 , r3 )*/
 _term =  d3 ;
 _MATELM1( 1 ,1)  += _term;
 _MATELM1( 4 ,1)  -= _term;
 _term =  r3 ;
 _MATELM1( 1 ,4)  -= _term;
 _MATELM1( 4 ,4)  += _term;
 /*REACTION*/
  /* ~ DA1 <-> DA2 ( d1d2 * T , r1r2 )*/
 _term =  d1d2 * T ;
 _MATELM1( 6 ,6)  += _term;
 _MATELM1( 5 ,6)  -= _term;
 _term =  r1r2 ;
 _MATELM1( 6 ,5)  -= _term;
 _MATELM1( 5 ,5)  += _term;
 /*REACTION*/
  /* ~ OA1 <-> CA1 ( a1 , b1 )*/
 _term =  a1 ;
 _MATELM1( 7 ,7)  += _term;
 _MATELM1( 2 ,7)  -= _term;
 _term =  b1 ;
 _MATELM1( 7 ,2)  -= _term;
 _MATELM1( 2 ,2)  += _term;
 /*REACTION*/
  /* ~ OA2 <-> CA2 ( a2 , b2 )*/
 _term =  a2 ;
 _MATELM1( 0 ,0)  += _term;
 _MATELM1( 1 ,0)  -= _term;
 _term =  b2 ;
 _MATELM1( 0 ,1)  -= _term;
 _MATELM1( 1 ,1)  += _term;
 /*REACTION*/
  /* ~ DA1 <-> CA1 ( r1 , d1 )*/
 _term =  r1 ;
 _MATELM1( 6 ,6)  += _term;
 _MATELM1( 2 ,6)  -= _term;
 _term =  d1 ;
 _MATELM1( 6 ,2)  -= _term;
 _MATELM1( 2 ,2)  += _term;
 /*REACTION*/
  /* ~ DA2 <-> CA2 ( r2 , d2 )*/
 _term =  r2 ;
 _MATELM1( 5 ,5)  += _term;
 _MATELM1( 1 ,5)  -= _term;
 _term =  d2 ;
 _MATELM1( 5 ,1)  -= _term;
 _MATELM1( 1 ,1)  += _term;
 /*REACTION*/
   /* C + CA1 + CA2 + DA1 + DA2 + DA2f + OA1 + OA2 = 1.0 */
 /*CONSERVATION*/
   } return _reset;
 }
 
/*CVODE end*/
 
static int _ode_count(int _type){ return 8;}
 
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
  for (int _i=0; _i < 8; ++_i) {
    _pv[_i] = _nrn_mechanism_get_param_handle(_prop, _slist1[_i]);
    _pvdot[_i] = _nrn_mechanism_get_param_handle(_prop, _dlist1[_i]);
    _cvode_abstol(_atollist, _atol, _i);
  }
 }
 
static void _ode_matsol_instance1(_internalthreadargsproto_) {
 _cvode_sparse_thread(&(_thread[_cvspth1].literal_value<void*>()), 8, _dlist1, neuron::scopmath::row_view{_ml, _iml}, _ode_matsol1, _threadargs_);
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
  CA2 = CA20;
  CA1 = CA10;
  C = C0;
  DA2f = DA2f0;
  DA2 = DA20;
  DA1 = DA10;
  OA2 = OA20;
  OA1 = OA10;
 {
   C = 1.0 ;
   CA1 = 0.0 ;
   CA2 = 0.0 ;
   DA1 = 0.0 ;
   DA2 = 0.0 ;
   DA2f = 0.0 ;
   OA1 = 0.0 ;
   OA2 = 0.0 ;
   CA1 = 0.0 ;
   CA2 = 0.0 ;
   Open = 0.0 ;
   T = 0.0 ;
   if ( konDEFAULT ) {
     kon1 = 2.0 * kon ;
     kon2 = kon ;
     }
   else {
     kon1 = konC0C1 ;
     kon2 = konC1C2 ;
     }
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
   Open = OA1 + OA2 ;
   g = gmax * Open ;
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
 {  sparse_thread(&(_thread[_spth1].literal_value<void*>()), 8, _slist1, _dlist1, neuron::scopmath::row_view{_ml, _iml}, &t, dt, kstates, _linmat1, _threadargs_);
     if (secondorder) {
    int _i;
    for (_i = 0; _i < 8; ++_i) {
      _ml->data(_iml, _slist1[_i]) += dt*_ml->data(_iml, _dlist1[_i]);
    }}
 }}}
 dt = _dtsav;
}

static void terminal(){}

static void _initlists(){
 int _i; static int _first = 1;
  if (!_first) return;
 _slist1[0] = {OA2_columnindex, 0};  _dlist1[0] = {DOA2_columnindex, 0};
 _slist1[1] = {CA2_columnindex, 0};  _dlist1[1] = {DCA2_columnindex, 0};
 _slist1[2] = {CA1_columnindex, 0};  _dlist1[2] = {DCA1_columnindex, 0};
 _slist1[3] = {C_columnindex, 0};  _dlist1[3] = {DC_columnindex, 0};
 _slist1[4] = {DA2f_columnindex, 0};  _dlist1[4] = {DDA2f_columnindex, 0};
 _slist1[5] = {DA2_columnindex, 0};  _dlist1[5] = {DDA2_columnindex, 0};
 _slist1[6] = {DA1_columnindex, 0};  _dlist1[6] = {DDA1_columnindex, 0};
 _slist1[7] = {OA1_columnindex, 0};  _dlist1[7] = {DOA1_columnindex, 0};
_first = 0;
}

#if NMODL_TEXT
static void register_nmodl_text_and_filename(int mech_type) {
    const char* nmodl_filename = "/Users/thierry.nieus/Documents/teaching/UNIMI/cell_biophysics_neuron/nrnMod/GABA.mod";
    const char* nmodl_file_text = 
  "TITLE Gaba mod file to test the potential role of singly versus doubly bound receptors spatially distributed like on a synaptic disk\n"
  "\n"
  "COMMENT\n"
  "    GABA model adapted from Petrini et al. 2011 J.Neuroscience\n"
  "    \n"
  "	This represents a cleaned version aimed for demo purpose. Kinetic rates come from v4 -> v6 with cooperativity (kon1,kon2 with kon2>>kon1)\n"
  "		\n"
  "	Grc[0].synGa1_slice[0].konC0C1 = 2.5\n"
  "	Grc[0].synGa1_slice[0].konC1C2 = 20\n"
  "	Grc[0].synGa1_slice[0].kon = 5\n"
  "	Grc[0].synGa1_slice[0].koff = 0.3\n"
  "	Grc[0].synGa1_slice[0].a1 = 0.35\n"
  "	Grc[0].synGa1_slice[0].b1 = 0.1\n"
  "	Grc[0].synGa1_slice[0].a2 = 0.375\n"
  "	Grc[0].synGa1_slice[0].b2 = 8\n"
  "	Grc[0].synGa1_slice[0].r1 = 0.00013\n"
  "	Grc[0].synGa1_slice[0].r2 = 0.04\n"
  "	Grc[0].synGa1_slice[0].d1 = 0.013\n"
  "	Grc[0].synGa1_slice[0].d2 = 1.5\n"
  "\n"
  "ENDCOMMENT\n"
  "\n"
  "\n"
  "\n"
  "NEURON {\n"
  "	POINT_PROCESS GABA\n"
  "	 \n"
  "	NONSPECIFIC_CURRENT i\n"
  "	RANGE g,Open \n"
  "	RANGE gmax,Cdur,Tmax,T,Erev,U		 \n"
  "	RANGE kon,koff,d3,r3,d1d2,r1r2,a1,b1,a2,b2,r1,r2,d1,d2\n"
  "	RANGE konDEFAULT,konC0C1,konC1C2\n"
  "	RANGE Prel,xview,yview,zview,Pview\n"
  "	RANGE tau_rec,tau_facil \n"
  "}\n"
  "\n"
  "UNITS {\n"
  "	(nA) 	= (nanoamp)\n"
  "	(mV) 	= (millivolt)\n"
  "	(umho)  = (micromho)\n"
  "	(mM) 	= (milli/liter)\n"
  "	(pS) 	= (picosiemens)\n"
  "	PI   	= (pi)(1)\n"
  "}\n"
  "\n"
  "PARAMETER {\n"
  "\n"
  "	gmax	    = 700	(pS)	\n"
  "	Cdur	    = 0.3		(ms)	\n"
  "    Tmax        =   1   (mM)\n"
  "    Prel	    =   0.364	\n"
  "\n"
  "	konDEFAULT	= 0	: choose cooperativity instead of the usual 2*kon followed by kon\n"
  "	konC0C1 	= 2.5 	(/ms/mM) \n"
  "	konC1C2 	= 20 	(/ms/mM)\n"
  "	kon		    = 5	    (/ms/mM)	 \n"
  "	koff		= 0.3	(/ms) 		 \n"
  "	a1		    = 0.35	(/ms)	\n"
  "	b1		    = 0.1	(/ms)\n"
  "	a2		    = 0.375	(/ms)	\n"
  "	b2		    = 8	    (/ms)	\n"
  "	d1		    = 0.013	(/ms)\n"
  "	r1		    = 1.3e-4(/ms)\n"
  "	d2		    = 1.5	(/ms)	\n"
  "	r2		    = 0.04	(/ms)	 \n"
  "	\n"
  "	: In the Westbrook kinetic scheme these rates are zero\n"
  "	d3		    = 0	(/ms) 		 \n"
  "	r3		    = 0	(/ms) 		 \n"
  "	d1d2		= 0	(/ms/mM) \n"
  "	r1r2		= 0	(/ms)	\n"
  "\n"
  "	: presynaptic parameters\n"
  "	tau_1 		= 3 (ms) 	    < 1e-9, 1e9 >\n"
  "	tau_rec 	= 35.1 (ms) 	< 1e-9, 1e9 > 	\n"
  "	tau_facil 	= 10.8 (ms) 	< 0, 1e9 > 	\n"
  "\n"
  "	U 		    = 0.416 (1) 	< 0, 1 >\n"
  "	u0 		    = 0 (1) 	    < 0, 1 >	 \n"
  "		\n"
  "	Erev		= -65		    (mV)	\n"
  "}\n"
  "\n"
  "\n"
  "ASSIGNED {\n"
  "	v		(mV)	: postsynaptic voltage\n"
  "	i 		(nA)	: current = g*(v - Erev)\n"
  "	g 		(pS)	: conductance	\n"
  "	Open\n"
  "	T		(mM)		 \n"
  "	kon1\n"
  "	kon2\n"
  "	x\n"
  "	xview\n"
  "	yview\n"
  "	zview\n"
  "	Pview\n"
  "}\n"
  "\n"
  "STATE {	\n"
  "	C\n"
  "	CA1\n"
  "	CA2\n"
  "	DA1\n"
  "	DA2\n"
  "	DA2f\n"
  "	OA1\n"
  "	OA2	\n"
  "}\n"
  "\n"
  "INITIAL {\n"
  "	: kinetic states\n"
  "	C	    =	1\n"
  "	CA1	    =	0\n"
  "	CA2	    =	0\n"
  "	DA1	    =	0\n"
  "	DA2	    =	0\n"
  "	DA2f	=	0\n"
  "	OA1	    =	0  	\n"
  "	OA2	    =	0\n"
  "	CA1	    =	0\n"
  "	CA2	    =	0\n"
  "	Open	=	0\n"
  "	  \n"
  "	T	    =	0 	(mM)\n"
  "\n"
  "	if (konDEFAULT) {\n"
  "		kon1 = 2 * kon\n"
  "		kon2 = kon\n"
  "	} else {\n"
  "		kon1 = konC0C1\n"
  "		kon2 = konC1C2\n"
  "	}\n"
  "}\n"
  "\n"
  "BREAKPOINT {\n"
  "	SOLVE kstates METHOD sparse\n"
  "	Open = OA1 + OA2\n"
  "	g = gmax * Open\n"
  "	i = (1e-6) * g * ( v - Erev )\n"
  "}\n"
  "\n"
  "KINETIC kstates {\n"
  "	: second row\n"
  "	~	C  	    <-> 	CA1	(kon1*T,koff)\n"
  "	~	CA1 	<-> 	CA2	(kon2*T,2*koff) \n"
  "	~	CA2	    <->	    DA2f (d3,r3)\n"
  "	: third row\n"
  "	~ 	DA1  	<-> 	DA2	(d1d2*T,r1r2)\n"
  "	: first <=> second row\n"
  "	~ 	OA1  	<-> 	CA1	(a1,b1)\n"
  "	~ 	OA2  	<-> 	CA2	(a2,b2)\n"
  "	: third <=> second row\n"
  "	~	DA1	    <->	CA1	(r1,d1)\n"
  "	~	DA2	    <->	CA2	(r2,d2)	\n"
  "	CONSERVE C+CA1+CA2+DA1+DA2+DA2f+OA1+OA2=1\n"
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
  "		: presynaptic modulation\n"
  "		nspike = nspike + 1\n"
  "		if (!on) {\n"
  "			t0 = t\n"
  "			on = 1		\n"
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
  "			xview = x	 \n"
  "			yview = y  \n"
  "			Pview = u\n"
  "			T = Tmax * y			\n"
  "			tsyn = t\n"
  "						\n"
  "		}\n"
  "		net_send(Cdur, nspike)	 \n"
  "   	}\n"
  "	if (flag == nspike) { \n"
  "			t0 = t\n"
  "			T = 0\n"
  "			on = 0\n"
  "	}\n"
  "}\n"
  "\n"
  ;
    hoc_reg_nmodl_filename(mech_type, nmodl_filename);
    hoc_reg_nmodl_text(mech_type, nmodl_file_text);
}
#endif
