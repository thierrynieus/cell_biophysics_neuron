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
static constexpr auto number_of_floating_point_variables = 26;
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
 
#define nrn_init _nrn_init__sodium
#define _nrn_initial _nrn_initial__sodium
#define nrn_cur _nrn_cur__sodium
#define _nrn_current _nrn_current__sodium
#define nrn_jacob _nrn_jacob__sodium
#define nrn_state _nrn_state__sodium
#define _net_receive _net_receive__sodium 
#define rates rates__sodium 
#define states states__sodium 
 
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
#define gnabar _ml->template fpfield<0>(_iml)
#define gnabar_columnindex 0
#define Am _ml->template fpfield<1>(_iml)
#define Am_columnindex 1
#define v0_Am _ml->template fpfield<2>(_iml)
#define v0_Am_columnindex 2
#define k_Am _ml->template fpfield<3>(_iml)
#define k_Am_columnindex 3
#define Bm _ml->template fpfield<4>(_iml)
#define Bm_columnindex 4
#define v0_Bm _ml->template fpfield<5>(_iml)
#define v0_Bm_columnindex 5
#define k_Bm _ml->template fpfield<6>(_iml)
#define k_Bm_columnindex 6
#define Ah _ml->template fpfield<7>(_iml)
#define Ah_columnindex 7
#define v0_Ah _ml->template fpfield<8>(_iml)
#define v0_Ah_columnindex 8
#define k_Ah _ml->template fpfield<9>(_iml)
#define k_Ah_columnindex 9
#define Bh _ml->template fpfield<10>(_iml)
#define Bh_columnindex 10
#define v0_Bh _ml->template fpfield<11>(_iml)
#define v0_Bh_columnindex 11
#define k_Bh _ml->template fpfield<12>(_iml)
#define k_Bh_columnindex 12
#define ina _ml->template fpfield<13>(_iml)
#define ina_columnindex 13
#define minf _ml->template fpfield<14>(_iml)
#define minf_columnindex 14
#define hinf _ml->template fpfield<15>(_iml)
#define hinf_columnindex 15
#define mtau _ml->template fpfield<16>(_iml)
#define mtau_columnindex 16
#define htau _ml->template fpfield<17>(_iml)
#define htau_columnindex 17
#define gna _ml->template fpfield<18>(_iml)
#define gna_columnindex 18
#define m _ml->template fpfield<19>(_iml)
#define m_columnindex 19
#define h _ml->template fpfield<20>(_iml)
#define h_columnindex 20
#define Dm _ml->template fpfield<21>(_iml)
#define Dm_columnindex 21
#define Dh _ml->template fpfield<22>(_iml)
#define Dh_columnindex 22
#define q10 _ml->template fpfield<23>(_iml)
#define q10_columnindex 23
#define v _ml->template fpfield<24>(_iml)
#define v_columnindex 24
#define _g _ml->template fpfield<25>(_iml)
#define _g_columnindex 25
#define _ion_ina *(_ml->dptr_field<0>(_iml))
#define _p_ion_ina static_cast<neuron::container::data_handle<double>>(_ppvar[0])
#define _ion_dinadv *(_ml->dptr_field<1>(_iml))
 /* Thread safe. No static _ml, _iml or _ppvar. */
 static int hoc_nrnpointerindex =  -1;
 static _nrn_mechanism_std_vector<Datum> _extcall_thread;
 static Prop* _extcall_prop;
 /* _prop_id kind of shadows _extcall_prop to allow validity checking. */
 static _nrn_non_owning_id_without_container _prop_id{};
 /* external NEURON variables */
 extern double celsius;
 /* declaration of user functions */
 static void _hoc_rates(void);
 static void _hoc_vtrap(void);
 static int _mechtype;
extern void _nrn_cacheloop_reg(int, int);
extern void hoc_register_limits(int, HocParmLimits*);
extern void hoc_register_units(int, HocParmUnits*);
extern void nrn_promote(Prop*, int, int);
 
#define NMODL_TEXT 1
#if NMODL_TEXT
static void register_nmodl_text_and_filename(int mechtype);
#endif
 static void _hoc_setdata();
 /* connect user functions to hoc names */
 static VoidFunc hoc_intfunc[] = {
 {"setdata_sodium", _hoc_setdata},
 {"rates_sodium", _hoc_rates},
 {"vtrap_sodium", _hoc_vtrap},
 {0, 0}
};
 
/* Direct Python call wrappers to density mechanism functions.*/
 static double _npy_rates(Prop*);
 static double _npy_vtrap(Prop*);
 
static NPyDirectMechFunc npy_direct_func_proc[] = {
 {"rates", _npy_rates},
 {"vtrap", _npy_vtrap},
 {0, 0}
};
#define vtrap vtrap_sodium
 extern double vtrap( _internalthreadargsprotocomma_ double , double );
 /* declare global and static user variables */
 #define gind 0
 #define _gth 0
#define ena ena_sodium
 double ena = 55;
 /* some parameters have upper and lower limits */
 static HocParmLimits _hoc_parm_limits[] = {
 {0, 0, 0}
};
 static HocParmUnits _hoc_parm_units[] = {
 {"ena_sodium", "mV"},
 {"gnabar_sodium", "mho/cm2"},
 {"ina_sodium", "mA/cm2"},
 {0, 0}
};
 static double delta_t = 0.01;
 static double h0 = 0;
 static double m0 = 0;
 /* connect global user variables to hoc */
 static DoubScal hoc_scdoub[] = {
 {"ena_sodium", &ena_sodium},
 {0, 0}
};
 static DoubVec hoc_vdoub[] = {
 {0, 0, 0}
};
 static double _sav_indep;
 extern void _nrn_setdata_reg(int, void(*)(Prop*));
 static void _setdata(Prop* _prop) {
 _extcall_prop = _prop;
 _prop_id = _nrn_get_prop_id(_prop);
 }
 static void _hoc_setdata() {
 Prop *_prop, *hoc_getdata_range(int);
 _prop = hoc_getdata_range(_mechtype);
   _setdata(_prop);
 hoc_retpushx(1.);
}
 static void nrn_alloc(Prop*);
static void nrn_init(_nrn_model_sorted_token const&, NrnThread*, Memb_list*, int);
static void nrn_state(_nrn_model_sorted_token const&, NrnThread*, Memb_list*, int);
 static void nrn_cur(_nrn_model_sorted_token const&, NrnThread*, Memb_list*, int);
static void nrn_jacob(_nrn_model_sorted_token const&, NrnThread*, Memb_list*, int);
 
static int _ode_count(int);
static void _ode_map(Prop*, int, neuron::container::data_handle<double>*, neuron::container::data_handle<double>*, double*, int);
static void _ode_spec(_nrn_model_sorted_token const&, NrnThread*, Memb_list*, int);
static void _ode_matsol(_nrn_model_sorted_token const&, NrnThread*, Memb_list*, int);
 
#define _cvode_ieq _ppvar[2].literal_value<int>()
 static void _ode_matsol_instance1(_internalthreadargsproto_);
 /* connect range variables in _p that hoc is supposed to know about */
 static const char *_mechanism[] = {
 "7.7.0",
"sodium",
 "gnabar_sodium",
 "Am_sodium",
 "v0_Am_sodium",
 "k_Am_sodium",
 "Bm_sodium",
 "v0_Bm_sodium",
 "k_Bm_sodium",
 "Ah_sodium",
 "v0_Ah_sodium",
 "k_Ah_sodium",
 "Bh_sodium",
 "v0_Bh_sodium",
 "k_Bh_sodium",
 0,
 "ina_sodium",
 "minf_sodium",
 "hinf_sodium",
 "mtau_sodium",
 "htau_sodium",
 "gna_sodium",
 0,
 "m_sodium",
 "h_sodium",
 0,
 0};
 static Symbol* _na_sym;
 
 /* Used by NrnProperty */
 static _nrn_mechanism_std_vector<double> _parm_default{
     0.12, /* gnabar */
     0.1, /* Am */
     40, /* v0_Am */
     10, /* k_Am */
     4, /* Bm */
     65, /* v0_Bm */
     18, /* k_Bm */
     0.07, /* Ah */
     65, /* v0_Ah */
     20, /* k_Ah */
     1, /* Bh */
     35, /* v0_Bh */
     10, /* k_Bh */
 }; 
 
 
extern Prop* need_memb(Symbol*);
static void nrn_alloc(Prop* _prop) {
  Prop *prop_ion{};
  Datum *_ppvar{};
   _ppvar = nrn_prop_datum_alloc(_mechtype, 3, _prop);
    _nrn_mechanism_access_dparam(_prop) = _ppvar;
     _nrn_mechanism_cache_instance _ml_real{_prop};
    auto* const _ml = &_ml_real;
    size_t const _iml{};
    assert(_nrn_mechanism_get_num_vars(_prop) == 26);
 	/*initialize range parameters*/
 	gnabar = _parm_default[0]; /* 0.12 */
 	Am = _parm_default[1]; /* 0.1 */
 	v0_Am = _parm_default[2]; /* 40 */
 	k_Am = _parm_default[3]; /* 10 */
 	Bm = _parm_default[4]; /* 4 */
 	v0_Bm = _parm_default[5]; /* 65 */
 	k_Bm = _parm_default[6]; /* 18 */
 	Ah = _parm_default[7]; /* 0.07 */
 	v0_Ah = _parm_default[8]; /* 65 */
 	k_Ah = _parm_default[9]; /* 20 */
 	Bh = _parm_default[10]; /* 1 */
 	v0_Bh = _parm_default[11]; /* 35 */
 	k_Bh = _parm_default[12]; /* 10 */
 	 assert(_nrn_mechanism_get_num_vars(_prop) == 26);
 	_nrn_mechanism_access_dparam(_prop) = _ppvar;
 	/*connect ionic variables to this model*/
 prop_ion = need_memb(_na_sym);
 	_ppvar[0] = _nrn_mechanism_get_param_handle(prop_ion, 3); /* ina */
 	_ppvar[1] = _nrn_mechanism_get_param_handle(prop_ion, 4); /* _ion_dinadv */
 
}
 static void _initlists();
  /* some states have an absolute tolerance */
 static Symbol** _atollist;
 static HocStateTolerance _hoc_state_tol[] = {
 {0, 0}
};
 extern Symbol* hoc_lookup(const char*);
extern void _nrn_thread_reg(int, int, void(*)(Datum*));
void _nrn_thread_table_reg(int, nrn_thread_table_check_t);
extern void hoc_register_tolerance(int, HocStateTolerance*, Symbol***);
extern void _cvode_abstol( Symbol**, double*, int);

 extern "C" void _sodium_reg() {
	int _vectorized = 1;
  _initlists();
 	ion_reg("na", -10000.);
 	_na_sym = hoc_lookup("na_ion");
 	register_mech(_mechanism, nrn_alloc,nrn_cur, nrn_jacob, nrn_state, nrn_init, hoc_nrnpointerindex, 1);
 _mechtype = nrn_get_mechtype(_mechanism[1]);
 hoc_register_parm_default(_mechtype, &_parm_default);
         hoc_register_npy_direct(_mechtype, npy_direct_func_proc);
     _nrn_setdata_reg(_mechtype, _setdata);
 #if NMODL_TEXT
  register_nmodl_text_and_filename(_mechtype);
#endif
   _nrn_mechanism_register_data_fields(_mechtype,
                                       _nrn_mechanism_field<double>{"gnabar"} /* 0 */,
                                       _nrn_mechanism_field<double>{"Am"} /* 1 */,
                                       _nrn_mechanism_field<double>{"v0_Am"} /* 2 */,
                                       _nrn_mechanism_field<double>{"k_Am"} /* 3 */,
                                       _nrn_mechanism_field<double>{"Bm"} /* 4 */,
                                       _nrn_mechanism_field<double>{"v0_Bm"} /* 5 */,
                                       _nrn_mechanism_field<double>{"k_Bm"} /* 6 */,
                                       _nrn_mechanism_field<double>{"Ah"} /* 7 */,
                                       _nrn_mechanism_field<double>{"v0_Ah"} /* 8 */,
                                       _nrn_mechanism_field<double>{"k_Ah"} /* 9 */,
                                       _nrn_mechanism_field<double>{"Bh"} /* 10 */,
                                       _nrn_mechanism_field<double>{"v0_Bh"} /* 11 */,
                                       _nrn_mechanism_field<double>{"k_Bh"} /* 12 */,
                                       _nrn_mechanism_field<double>{"ina"} /* 13 */,
                                       _nrn_mechanism_field<double>{"minf"} /* 14 */,
                                       _nrn_mechanism_field<double>{"hinf"} /* 15 */,
                                       _nrn_mechanism_field<double>{"mtau"} /* 16 */,
                                       _nrn_mechanism_field<double>{"htau"} /* 17 */,
                                       _nrn_mechanism_field<double>{"gna"} /* 18 */,
                                       _nrn_mechanism_field<double>{"m"} /* 19 */,
                                       _nrn_mechanism_field<double>{"h"} /* 20 */,
                                       _nrn_mechanism_field<double>{"Dm"} /* 21 */,
                                       _nrn_mechanism_field<double>{"Dh"} /* 22 */,
                                       _nrn_mechanism_field<double>{"q10"} /* 23 */,
                                       _nrn_mechanism_field<double>{"v"} /* 24 */,
                                       _nrn_mechanism_field<double>{"_g"} /* 25 */,
                                       _nrn_mechanism_field<double*>{"_ion_ina", "na_ion"} /* 0 */,
                                       _nrn_mechanism_field<double*>{"_ion_dinadv", "na_ion"} /* 1 */,
                                       _nrn_mechanism_field<int>{"_cvode_ieq", "cvodeieq"} /* 2 */);
  hoc_register_prop_size(_mechtype, 26, 3);
  hoc_register_dparam_semantics(_mechtype, 0, "na_ion");
  hoc_register_dparam_semantics(_mechtype, 1, "na_ion");
  hoc_register_dparam_semantics(_mechtype, 2, "cvodeieq");
 	hoc_register_cvode(_mechtype, _ode_count, _ode_map, _ode_spec, _ode_matsol);
 	hoc_register_tolerance(_mechtype, _hoc_state_tol, &_atollist);
 
    hoc_register_var(hoc_scdoub, hoc_vdoub, hoc_intfunc);
 	ivoc_help("help ?1 sodium /Users/thierry.nieus/Documents/teaching/UNIMI/cell_biophysics_neuron/nrnMod/sodium.mod\n");
 hoc_register_limits(_mechtype, _hoc_parm_limits);
 hoc_register_units(_mechtype, _hoc_parm_units);
 }
static int _reset;
static const char *modelname = "sodium current";

static int error;
static int _ninits = 0;
static int _match_recurse=1;
static void _modl_cleanup(){ _match_recurse=1;}
static int rates(_internalthreadargsprotocomma_ double);
 
static int _ode_spec1(_internalthreadargsproto_);
/*static int _ode_matsol1(_internalthreadargsproto_);*/
 static neuron::container::field_index _slist1[2], _dlist1[2];
 static int states(_internalthreadargsproto_);
 
/*CVODE*/
 static int _ode_spec1 (_internalthreadargsproto_) {int _reset = 0; {
   rates ( _threadargscomma_ v ) ;
   Dm = ( minf - m ) / mtau ;
   Dh = ( hinf - h ) / htau ;
   }
 return _reset;
}
 static int _ode_matsol1 (_internalthreadargsproto_) {
 rates ( _threadargscomma_ v ) ;
 Dm = Dm  / (1. - dt*( ( ( ( - 1.0 ) ) ) / mtau )) ;
 Dh = Dh  / (1. - dt*( ( ( ( - 1.0 ) ) ) / htau )) ;
  return 0;
}
 /*END CVODE*/
 static int states (_internalthreadargsproto_) { {
   rates ( _threadargscomma_ v ) ;
    m = m + (1. - exp(dt*(( ( ( - 1.0 ) ) ) / mtau)))*(- ( ( ( minf ) ) / mtau ) / ( ( ( ( - 1.0 ) ) ) / mtau ) - m) ;
    h = h + (1. - exp(dt*(( ( ( - 1.0 ) ) ) / htau)))*(- ( ( ( hinf ) ) / htau ) / ( ( ( ( - 1.0 ) ) ) / htau ) - h) ;
   }
  return 0;
}
 
static int  rates ( _internalthreadargsprotocomma_ double _lv ) {
   double _lalpha_m , _lbeta_m , _lalpha_h , _lbeta_h ;
 _lalpha_m = Am * vtrap ( _threadargscomma_ - ( _lv + v0_Am ) , k_Am ) ;
   _lbeta_m = Bm * exp ( - ( _lv + v0_Bm ) / k_Bm ) ;
   mtau = 1.0 / ( q10 * ( _lalpha_m + _lbeta_m ) ) ;
   minf = _lalpha_m / ( _lalpha_m + _lbeta_m ) ;
   _lalpha_h = Ah * exp ( - ( _lv + v0_Ah ) / k_Ah ) ;
   _lbeta_h = Bh / ( 1.0 + exp ( - ( _lv + v0_Bh ) / k_Bh ) ) ;
   htau = 1.0 / ( q10 * ( _lalpha_h + _lbeta_h ) ) ;
   hinf = _lalpha_h / ( _lalpha_h + _lbeta_h ) ;
    return 0; }
 
static void _hoc_rates(void) {
  double _r;
 Datum* _ppvar; Datum* _thread; NrnThread* _nt;
 
  if(!_prop_id) {
    hoc_execerror("No data for rates_sodium. Requires prior call to setdata_sodium and that the specified mechanism instance still be in existence.", NULL);
  }
  Prop* _local_prop = _extcall_prop;
  _nrn_mechanism_cache_instance _ml_real{_local_prop};
auto* const _ml = &_ml_real;
size_t const _iml{};
_ppvar = _local_prop ? _nrn_mechanism_access_dparam(_local_prop) : nullptr;
_thread = _extcall_thread.data();
double* _globals = nullptr;
if (gind != 0 && _thread != nullptr) { _globals = _thread[_gth].get<double*>(); }
_nt = nrn_threads;
 _r = 1.;
 rates ( _threadargscomma_ *getarg(1) );
 hoc_retpushx(_r);
}
 
static double _npy_rates(Prop* _prop) {
    double _r{0.0};
 Datum* _ppvar; Datum* _thread; NrnThread* _nt;
 _nrn_mechanism_cache_instance _ml_real{_prop};
auto* const _ml = &_ml_real;
size_t const _iml{};
_ppvar = _nrn_mechanism_access_dparam(_prop);
_thread = _extcall_thread.data();
double* _globals = nullptr;
if (gind != 0 && _thread != nullptr) { _globals = _thread[_gth].get<double*>(); }
_nt = nrn_threads;
 _r = 1.;
 rates ( _threadargscomma_ *getarg(1) );
 return(_r);
}
 
double vtrap ( _internalthreadargsprotocomma_ double _lx , double _ly ) {
   double _lvtrap;
 if ( fabs ( _lx / _ly ) < 1e-6 ) {
     _lvtrap = _ly * ( 1.0 - _lx / _ly / 2.0 ) ;
     }
   else {
     _lvtrap = _lx / ( exp ( _lx / _ly ) - 1.0 ) ;
     }
   
return _lvtrap;
 }
 
static void _hoc_vtrap(void) {
  double _r;
 Datum* _ppvar; Datum* _thread; NrnThread* _nt;
 
  Prop* _local_prop = _prop_id ? _extcall_prop : nullptr;
  _nrn_mechanism_cache_instance _ml_real{_local_prop};
auto* const _ml = &_ml_real;
size_t const _iml{};
_ppvar = _local_prop ? _nrn_mechanism_access_dparam(_local_prop) : nullptr;
_thread = _extcall_thread.data();
double* _globals = nullptr;
if (gind != 0 && _thread != nullptr) { _globals = _thread[_gth].get<double*>(); }
_nt = nrn_threads;
 _r =  vtrap ( _threadargscomma_ *getarg(1) , *getarg(2) );
 hoc_retpushx(_r);
}
 
static double _npy_vtrap(Prop* _prop) {
    double _r{0.0};
 Datum* _ppvar; Datum* _thread; NrnThread* _nt;
 _nrn_mechanism_cache_instance _ml_real{_prop};
auto* const _ml = &_ml_real;
size_t const _iml{};
_ppvar = _nrn_mechanism_access_dparam(_prop);
_thread = _extcall_thread.data();
double* _globals = nullptr;
if (gind != 0 && _thread != nullptr) { _globals = _thread[_gth].get<double*>(); }
_nt = nrn_threads;
 _r =  vtrap ( _threadargscomma_ *getarg(1) , *getarg(2) );
 return(_r);
}
 
static int _ode_count(int _type){ return 2;}
 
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
  for (int _i=0; _i < 2; ++_i) {
    _pv[_i] = _nrn_mechanism_get_param_handle(_prop, _slist1[_i]);
    _pvdot[_i] = _nrn_mechanism_get_param_handle(_prop, _dlist1[_i]);
    _cvode_abstol(_atollist, _atol, _i);
  }
 }
 
static void _ode_matsol_instance1(_internalthreadargsproto_) {
 _ode_matsol1 (_threadargs_);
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

static void initmodel(_internalthreadargsproto_) {
  int _i; double _save;{
  h = h0;
  m = m0;
 {
   rates ( _threadargscomma_ v ) ;
   m = minf ;
   h = hinf ;
   q10 = pow( 3.0 , ( ( celsius - 6.3 ) / 10.0 ) ) ;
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
   _v = _vec_v[_ni[_iml]];
 v = _v;
 initmodel(_threadargs_);
 }
}

static double _nrn_current(_internalthreadargsprotocomma_ double _v) {
double _current=0.; v=_v;
{ {
   gna = gnabar * pow( m , 3.0 ) * h ;
   ina = gna * ( v - ena ) ;
   }
 _current += ina;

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
 	{ double _dina;
  _dina = ina;
 _rhs = _nrn_current(_threadargscomma_ _v);
  _ion_dinadv += (_dina - ina)/.001 ;
 	}
 _g = (_g_local - _rhs)/.001;
  _ion_ina += ina ;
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
 {   states(_threadargs_);
  } }}

}

static void terminal(){}

static void _initlists(){
 int _i; static int _first = 1;
  if (!_first) return;
 _slist1[0] = {m_columnindex, 0};  _dlist1[0] = {Dm_columnindex, 0};
 _slist1[1] = {h_columnindex, 0};  _dlist1[1] = {Dh_columnindex, 0};
_first = 0;
}

#if NMODL_TEXT
static void register_nmodl_text_and_filename(int mech_type) {
    const char* nmodl_filename = "/Users/thierry.nieus/Documents/teaching/UNIMI/cell_biophysics_neuron/nrnMod/sodium.mod";
    const char* nmodl_file_text = 
  "TITLE sodium current\n"
  " \n"
  "COMMENT\n"
  "Based on https://neuron.yale.edu/neuron/docs/hodgkin-huxley-using-rxd\n"
  "\n"
  "\n"
  "q10 = 3^((celsius - 6.3)/10)\n"
  ":\"m\" sodium activation system\n"
  "alpha = .1 * vtrap(-(v+40),10)\n"
  "beta =  4 * exp(-(v+65)/18)\n"
  "sum = alpha + beta\n"
  "mtau = 1/(q10*sum)\n"
  "minf = alpha/sum\n"
  ":\"h\" sodium inactivation system\n"
  "alpha = .07 * exp(-(v+65)/20)\n"
  "beta = 1 / (exp(-(v+35)/10) + 1)\n"
  "sum = alpha + beta\n"
  "htau = 1/(q10*sum)\n"
  "hinf = alpha/sum\n"
  "\n"
  "\n"
  ":\"n\" potassium activation system\n"
  "alpha = .01*vtrap(-(v+55),10) \n"
  "beta = .125*exp(-(v+65)/80)\n"
  "sum = alpha + beta\n"
  "ntau = 1/(q10*sum)\n"
  "ninf = alpha/sum\n"
  "\n"
  "\n"
  "\n"
  "ENDCOMMENT\n"
  " \n"
  "UNITS {\n"
  "    (mA) = (milliamp)\n"
  "    (mV) = (millivolt)	\n"
  "}\n"
  " \n"
  "NEURON {\n"
  " 	SUFFIX sodium\n"
  "	USEION na WRITE ina\n"
  "	RANGE gnabar, gna, minf, hinf, mtau, htau, m, h, ina, Am, v0_Am, k_Am, Bm, v0_Bm, k_Bm, Ah, v0_Ah, k_Ah, Bh, v0_Bh, k_Bh\n"
  "}\n"
  " \n"
  "INDEPENDENT {t FROM 0 TO 1 WITH 1 (ms)}\n"
  " \n"
  "PARAMETER {\n"
  "  	\n"
  "	ena	= 55	(mV)    : CHECK\n"
  "	gnabar	= 0.12 (mho/cm2) : OK\n"
  "	\n"
  "	: HH params\n"
  "	Am = 0.1\n"
  "    v0_Am = 40\n"
  "    k_Am = 10\n"
  "    Bm = 4\n"
  "    v0_Bm = 65\n"
  "    k_Bm = 18 \n"
  "    \n"
  "	Ah = 0.07\n"
  "    v0_Ah = 65\n"
  "    k_Ah = 20\n"
  "    Bh = 1\n"
  "    v0_Bh = 35\n"
  "    k_Bh = 10\n"
  "     \n"
  "}\n"
  " \n"
  "STATE {\n"
  "    m \n"
  "    h\n"
  "}\n"
  " \n"
  "ASSIGNED {\n"
  "    v           (mV)\n"
  "    ina         (mA/cm2)\n"
  "    celsius		(degC)\n"
  " 	minf\n"
  "    hinf\n"
  "    mtau\n"
  "    htau\n"
  "    gna\n"
  "    q10\n"
  "}\n"
  " \n"
  "BREAKPOINT {\n"
  "    SOLVE states METHOD cnexp\n"
  "    gna = gnabar * m^3 * h\n"
  "    ina = gna * (v - ena)\n"
  "}\n"
  " \n"
  "UNITSOFF\n"
  " \n"
  "INITIAL {\n"
  "    rates(v)\n"
  "    m = minf\n"
  "    h = hinf\n"
  "    q10 = 3.0^((celsius - 6.3)/10.0)\n"
  "}\n"
  "\n"
  "DERIVATIVE states {  \n"
  "    :Computes states variable m and h at the current v and t.\n"
  "    rates(v)\n"
  "    m' = (minf - m) / mtau\n"
  "    h' = (hinf - h) / htau\n"
  "}\n"
  " \n"
  "PROCEDURE rates(v) {  \n"
  "    :Computes rate and other constants at current v.\n"
  "    :Call once from HOC to initialize inf at resting v.\n"
  "    LOCAL alpha_m, beta_m, alpha_h, beta_h\n"
  "    : m\n"
  "    alpha_m = Am * vtrap(-(v + v0_Am), k_Am)\n"
  "    beta_m = Bm * exp(-(v + v0_Bm) / k_Bm)\n"
  "    mtau = 1.0/(q10 * (alpha_m + beta_m))\n"
  "    minf = alpha_m / (alpha_m + beta_m)\n"
  "    : h\n"
  "    alpha_h = Ah * exp(-(v + v0_Ah)/k_Ah)\n"
  "    beta_h = Bh / ( 1 + exp(-(v + v0_Bh)/k_Bh))\n"
  "    htau = 1 / ( q10 * ( alpha_h + beta_h ) )\n"
  "    hinf = alpha_h / ( alpha_h + beta_h )    \n"
  "\n"
  "  \n"
  "}\n"
  "\n"
  "FUNCTION vtrap(x (mV),y (mV)) (mV) {\n"
  "    : vtrap(x,y) is 1/(exp(x/y)-1) if |x/y|>=1e-6 or y*(1.0 - x/y/2.0) otherwise.\n"
  "    if (fabs(x/y) < 1e-6) {\n"
  "            vtrap = y*(1 - x/y/2)\n"
  "    }else{\n"
  "            vtrap = x/(exp(x/y) - 1)\n"
  "    }\n"
  "}\n"
  "\n"
  "\n"
  " \n"
  "UNITSON\n"
  ;
    hoc_reg_nmodl_filename(mech_type, nmodl_filename);
    hoc_reg_nmodl_text(mech_type, nmodl_file_text);
}
#endif
