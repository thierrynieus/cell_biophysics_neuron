/* Created by Language version: 7.7.0 */
/* NOT VECTORIZED */
#define NRN_VECTORIZED 0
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
#include <vector>
using std::size_t;
static auto& std_cerr_stream = std::cerr;
static constexpr auto number_of_datum_variables = 2;
static constexpr auto number_of_floating_point_variables = 15;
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
 
#define nrn_init _nrn_init__SpikeGenerator
#define _nrn_initial _nrn_initial__SpikeGenerator
#define nrn_cur _nrn_cur__SpikeGenerator
#define _nrn_current _nrn_current__SpikeGenerator
#define nrn_jacob _nrn_jacob__SpikeGenerator
#define nrn_state _nrn_state__SpikeGenerator
#define _net_receive _net_receive__SpikeGenerator 
#define event_time event_time__SpikeGenerator 
#define seed seed__SpikeGenerator 
 
#define _threadargscomma_ /**/
#define _threadargsprotocomma_ /**/
#define _internalthreadargsprotocomma_ /**/
#define _threadargs_ /**/
#define _threadargsproto_ /**/
#define _internalthreadargsproto_ /**/
 	/*SUPPRESS 761*/
	/*SUPPRESS 762*/
	/*SUPPRESS 763*/
	/*SUPPRESS 765*/
	 extern double *hoc_getarg(int);
 
#define t nrn_threads->_t
#define dt nrn_threads->_dt
#define fast_invl _ml->template fpfield<0>(_iml)
#define fast_invl_columnindex 0
#define slow_invl _ml->template fpfield<1>(_iml)
#define slow_invl_columnindex 1
#define burst_len _ml->template fpfield<2>(_iml)
#define burst_len_columnindex 2
#define start _ml->template fpfield<3>(_iml)
#define start_columnindex 3
#define end _ml->template fpfield<4>(_iml)
#define end_columnindex 4
#define noise _ml->template fpfield<5>(_iml)
#define noise_columnindex 5
#define delay _ml->template fpfield<6>(_iml)
#define delay_columnindex 6
#define y _ml->template fpfield<7>(_iml)
#define y_columnindex 7
#define burst _ml->template fpfield<8>(_iml)
#define burst_columnindex 8
#define event _ml->template fpfield<9>(_iml)
#define event_columnindex 9
#define burst_off _ml->template fpfield<10>(_iml)
#define burst_off_columnindex 10
#define burst_on _ml->template fpfield<11>(_iml)
#define burst_on_columnindex 11
#define toff _ml->template fpfield<12>(_iml)
#define toff_columnindex 12
#define on _ml->template fpfield<13>(_iml)
#define on_columnindex 13
#define _tsav _ml->template fpfield<14>(_iml)
#define _tsav_columnindex 14
#define _nd_area *_ml->dptr_field<0>(_iml)
 static _nrn_mechanism_cache_instance _ml_real{nullptr};
static _nrn_mechanism_cache_range *_ml{&_ml_real};
static size_t _iml{0};
static Datum *_ppvar;
 static int hoc_nrnpointerindex =  -1;
 /* external NEURON variables */
 /* declaration of user functions */
 static double _hoc_event_time(void*);
 static double _hoc_interval(void*);
 static double _hoc_seed(void*);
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
 {"event_time", _hoc_event_time},
 {"interval", _hoc_interval},
 {"seed", _hoc_seed},
 {0, 0}
};
#define interval interval_SpikeGenerator
 extern double interval( double );
 /* declare global and static user variables */
 #define gind 0
 #define _gth 0
 /* some parameters have upper and lower limits */
 static HocParmLimits _hoc_parm_limits[] = {
 {0, 0, 0}
};
 static HocParmUnits _hoc_parm_units[] = {
 {"fast_invl", "ms"},
 {"slow_invl", "ms"},
 {"start", "ms"},
 {"end", "ms"},
 {0, 0}
};
 static double v = 0;
 /* connect global user variables to hoc */
 static DoubScal hoc_scdoub[] = {
 {0, 0}
};
 static DoubVec hoc_vdoub[] = {
 {0, 0, 0}
};
 static double _sav_indep;
 extern void _nrn_setdata_reg(int, void(*)(Prop*));
 static void _setdata(Prop* _prop) {
 neuron::legacy::set_globals_from_prop(_prop, _ml_real, _ml, _iml);
_ppvar = _nrn_mechanism_access_dparam(_prop);
 Node * _node = _nrn_mechanism_access_node(_prop);
v = _nrn_mechanism_access_voltage(_node);
 }
 static void _hoc_setdata(void* _vptr) { Prop* _prop;
 _prop = ((Point_process*)_vptr)->_prop;
   _setdata(_prop);
 }
 static void nrn_alloc(Prop*);
static void nrn_init(_nrn_model_sorted_token const&, NrnThread*, Memb_list*, int);
static void nrn_state(_nrn_model_sorted_token const&, NrnThread*, Memb_list*, int);
 static void _hoc_destroy_pnt(void* _vptr) {
   destroy_point_process(_vptr);
}
 /* connect range variables in _p that hoc is supposed to know about */
 static const char *_mechanism[] = {
 "7.7.0",
"SpikeGenerator",
 "fast_invl",
 "slow_invl",
 "burst_len",
 "start",
 "end",
 "noise",
 "delay",
 0,
 "y",
 0,
 0,
 0};
 
 /* Used by NrnProperty */
 static _nrn_mechanism_std_vector<double> _parm_default{
     10, /* fast_invl */
     0, /* slow_invl */
     10, /* burst_len */
     50, /* start */
     1e+10, /* end */
     1, /* noise */
     4, /* delay */
 }; 
 
 
extern Prop* need_memb(Symbol*);
static void nrn_alloc(Prop* _prop) {
  Prop *prop_ion{};
  Datum *_ppvar{};
  if (nrn_point_prop_) {
    _nrn_mechanism_access_alloc_seq(_prop) = _nrn_mechanism_access_alloc_seq(nrn_point_prop_);
    _ppvar = _nrn_mechanism_access_dparam(nrn_point_prop_);
  } else {
   _ppvar = nrn_prop_datum_alloc(_mechtype, 3, _prop);
    _nrn_mechanism_access_dparam(_prop) = _ppvar;
     _nrn_mechanism_cache_instance _ml_real{_prop};
    auto* const _ml = &_ml_real;
    size_t const _iml{};
    assert(_nrn_mechanism_get_num_vars(_prop) == 15);
 	/*initialize range parameters*/
 	fast_invl = _parm_default[0]; /* 10 */
 	slow_invl = _parm_default[1]; /* 0 */
 	burst_len = _parm_default[2]; /* 10 */
 	start = _parm_default[3]; /* 50 */
 	end = _parm_default[4]; /* 1e+10 */
 	noise = _parm_default[5]; /* 1 */
 	delay = _parm_default[6]; /* 4 */
  }
 	 assert(_nrn_mechanism_get_num_vars(_prop) == 15);
 	_nrn_mechanism_access_dparam(_prop) = _ppvar;
 	/*connect ionic variables to this model*/
 
}
 static void _initlists();
 
#define _tqitem &(_ppvar[2])
 static void _net_receive(Point_process*, double*, double);
 extern Symbol* hoc_lookup(const char*);
extern void _nrn_thread_reg(int, int, void(*)(Datum*));
void _nrn_thread_table_reg(int, nrn_thread_table_check_t);
extern void hoc_register_tolerance(int, HocStateTolerance*, Symbol***);
extern void _cvode_abstol( Symbol**, double*, int);

 extern "C" void _Pregen_reg() {
	int _vectorized = 0;
  _initlists();
 	_pointtype = point_register_mech(_mechanism,
	 nrn_alloc,nullptr, nullptr, nullptr, nrn_init,
	 hoc_nrnpointerindex, 0,
	 _hoc_create_pnt, _hoc_destroy_pnt, _member_func);
 _mechtype = nrn_get_mechtype(_mechanism[1]);
 hoc_register_parm_default(_mechtype, &_parm_default);
     _nrn_setdata_reg(_mechtype, _setdata);
 #if NMODL_TEXT
  register_nmodl_text_and_filename(_mechtype);
#endif
   _nrn_mechanism_register_data_fields(_mechtype,
                                       _nrn_mechanism_field<double>{"fast_invl"} /* 0 */,
                                       _nrn_mechanism_field<double>{"slow_invl"} /* 1 */,
                                       _nrn_mechanism_field<double>{"burst_len"} /* 2 */,
                                       _nrn_mechanism_field<double>{"start"} /* 3 */,
                                       _nrn_mechanism_field<double>{"end"} /* 4 */,
                                       _nrn_mechanism_field<double>{"noise"} /* 5 */,
                                       _nrn_mechanism_field<double>{"delay"} /* 6 */,
                                       _nrn_mechanism_field<double>{"y"} /* 7 */,
                                       _nrn_mechanism_field<double>{"burst"} /* 8 */,
                                       _nrn_mechanism_field<double>{"event"} /* 9 */,
                                       _nrn_mechanism_field<double>{"burst_off"} /* 10 */,
                                       _nrn_mechanism_field<double>{"burst_on"} /* 11 */,
                                       _nrn_mechanism_field<double>{"toff"} /* 12 */,
                                       _nrn_mechanism_field<double>{"on"} /* 13 */,
                                       _nrn_mechanism_field<double>{"_tsav"} /* 14 */,
                                       _nrn_mechanism_field<double*>{"_nd_area", "area"} /* 0 */,
                                       _nrn_mechanism_field<Point_process*>{"_pntproc", "pntproc"} /* 1 */,
                                       _nrn_mechanism_field<void*>{"_tqitem", "netsend"} /* 2 */);
  hoc_register_prop_size(_mechtype, 15, 3);
  hoc_register_dparam_semantics(_mechtype, 0, "area");
  hoc_register_dparam_semantics(_mechtype, 1, "pntproc");
  hoc_register_dparam_semantics(_mechtype, 2, "netsend");
 add_nrn_has_net_event(_mechtype);
 pnt_receive[_mechtype] = _net_receive;
 pnt_receive_size[_mechtype] = 1;
 
    hoc_register_var(hoc_scdoub, hoc_vdoub, hoc_intfunc);
 	ivoc_help("help ?1 SpikeGenerator /Users/thierry.nieus/Documents/teaching/UNIMI/cell_biophysics_neuron/nrnMod/Pregen.mod\n");
 hoc_register_limits(_mechtype, _hoc_parm_limits);
 hoc_register_units(_mechtype, _hoc_parm_units);
 }
static int _reset;
static const char *modelname = "";

static int error;
static int _ninits = 0;
static int _match_recurse=1;
static void _modl_cleanup(){ _match_recurse=1;}
static int event_time();
static int seed(double);
 
static int  seed (  double _lx ) {
   set_seed ( _lx ) ;
    return 0; }
 
static double _hoc_seed(void* _vptr) {
 double _r;
    auto* const _pnt = static_cast<Point_process*>(_vptr);
  auto* const _p = _pnt->_prop;
  if (!_p) {
    hoc_execerror("POINT_PROCESS data instance not valid", NULL);
  }
   _setdata(_p);
 _r = 1.;
 seed (  *getarg(1) );
 return(_r);
}
 
double interval (  double _lmean ) {
   double _linterval;
 if ( _lmean <= 0. ) {
     _lmean = .01 ;
     }
   if ( noise  == 0.0 ) {
     _linterval = _lmean ;
     }
   else {
     _linterval = ( 1. - noise ) * _lmean + noise * ( _lmean * exprand ( 1.0 ) + delay ) ;
     }
   
return _linterval;
 }
 
static double _hoc_interval(void* _vptr) {
 double _r;
    auto* const _pnt = static_cast<Point_process*>(_vptr);
  auto* const _p = _pnt->_prop;
  if (!_p) {
    hoc_execerror("POINT_PROCESS data instance not valid", NULL);
  }
   _setdata(_p);
 _r =  interval (  *getarg(1) );
 return(_r);
}
 
static int  event_time (  ) {
   if ( slow_invl  == 0.0  || ( burst  != 0.  && burst_len > 1.0 ) ) {
     event = event + interval ( _threadargscomma_ fast_invl ) ;
     if ( event > burst_on + burst_off ) {
       burst = 0. ;
       }
     }
   else {
     burst = 1. ;
     event = event + interval ( _threadargscomma_ slow_invl ) ;
     burst_on = event ;
     burst_off = interval ( _threadargscomma_ ( burst_len - 1.0 ) * fast_invl ) - 1e-6 ;
     }
   if ( event > end ) {
     on = 0.0 ;
     }
    return 0; }
 
static double _hoc_event_time(void* _vptr) {
 double _r;
    auto* const _pnt = static_cast<Point_process*>(_vptr);
  auto* const _p = _pnt->_prop;
  if (!_p) {
    hoc_execerror("POINT_PROCESS data instance not valid", NULL);
  }
   _setdata(_p);
 _r = 1.;
 event_time (  );
 return(_r);
}
 
static void _net_receive (Point_process* _pnt, double* _args, double _lflag) 
{   neuron::legacy::set_globals_from_prop(_pnt->_prop, _ml_real, _ml, _iml);
    _ppvar = _nrn_mechanism_access_dparam(_pnt->_prop);
  if (_tsav > t){ hoc_execerror(hoc_object_name(_pnt->ob), ":Event arrived out of order. Must call ParallelContext.set_maxstep AFTER assigning minimum NetCon.delay");}
 _tsav = t;   if (_lflag == 1. ) {*(_tqitem) = nullptr;}
 {
   if ( _lflag  == 1.0  && on  == 1.0 ) {
     y = 20.0 ;
     net_event ( _pnt, t ) ;
     event_time ( _threadargs_ ) ;
     net_send ( _tqitem, _args, _pnt, t +  event - t , 1.0 ) ;
     net_send ( _tqitem, _args, _pnt, t +  .1 , 2.0 ) ;
     }
   if ( _lflag  == 2.0 ) {
     y = - 90.0 ;
     }
   } }

static void initmodel() {
  int _i; double _save;_ninits++;
{
 {
   on = 1.0 ;
   toff = 1e9 ;
   y = - 90.0 ;
   burst = 0.0 ;
   event = start - slow_invl ;
   event_time ( _threadargs_ ) ;
   while ( on  == 1.0  && event < 0.0 ) {
     event_time ( _threadargs_ ) ;
     }
   if ( on  == 1.0 ) {
     net_send ( _tqitem, nullptr, _ppvar[1].get<Point_process*>(), t +  event , 1.0 ) ;
     }
   }

}
}

static void nrn_init(_nrn_model_sorted_token const& _sorted_token, NrnThread* _nt, Memb_list* _ml_arg, int _type){
Node *_nd; double _v; int* _ni; int _cntml;
_nrn_mechanism_cache_range _lmr{_sorted_token, *_nt, *_ml_arg, _type};
auto* const _vec_v = _nt->node_voltage_storage();
_ml = &_lmr;
_ni = _ml_arg->_nodeindices;
_cntml = _ml_arg->_nodecount;
for (_iml = 0; _iml < _cntml; ++_iml) {
 _ppvar = _ml_arg->_pdata[_iml];
 _tsav = -1e20;
   _v = _vec_v[_ni[_iml]];
 v = _v;
 initmodel();
}}

static double _nrn_current(double _v){double _current=0.;v=_v;{
} return _current;
}

static void nrn_state(_nrn_model_sorted_token const& _sorted_token, NrnThread* _nt, Memb_list* _ml_arg, int _type){
Node *_nd; double _v = 0.0; int* _ni; int _cntml;
_nrn_mechanism_cache_range _lmr{_sorted_token, *_nt, *_ml_arg, _type};
auto* const _vec_v = _nt->node_voltage_storage();
_ml = &_lmr;
_ni = _ml_arg->_nodeindices;
_cntml = _ml_arg->_nodecount;
for (_iml = 0; _iml < _cntml; ++_iml) {
 _ppvar = _ml_arg->_pdata[_iml];
 _nd = _ml_arg->_nodelist[_iml];
   _v = _vec_v[_ni[_iml]];
 v=_v;
{
}}

}

static void terminal(){}

static void _initlists() {
 int _i; static int _first = 1;
  if (!_first) return;
_first = 0;
}

#if NMODL_TEXT
static void register_nmodl_text_and_filename(int mech_type) {
    const char* nmodl_filename = "/Users/thierry.nieus/Documents/teaching/UNIMI/cell_biophysics_neuron/nrnMod/Pregen.mod";
    const char* nmodl_file_text = 
  ": $Id: pregen.mod,v 1.3 2000/05/16 11:16:56 hines Exp $\n"
  ": comments at end\n"
  "\n"
  "NEURON	{ \n"
  "  POINT_PROCESS SpikeGenerator\n"
  "  RANGE y\n"
  "  RANGE fast_invl, slow_invl, burst_len, start, end,delay\n"
  "  RANGE noise\n"
  "}\n"
  "\n"
  "PARAMETER {\n"
  "	fast_invl	= 10 (ms)	: time between spikes in a burst (msec)\n"
  "	slow_invl	= 0 (ms)	: burst period (msec)\n"
  ": actually, above is interburst period in conformity with original version\n"
  ": see\n"
  "	burst_len	= 10		: burst length (# spikes)\n"
  "	start		= 50 (ms)	: start of first interburst interval\n"
  "	end		    = 1e10 (ms)	: time to stop bursting\n"
  "	noise		= 1	        : amount of randomeaness (0.0 - 1.0)\n"
  "	delay		= 4\n"
  "}\n"
  "\n"
  "ASSIGNED {\n"
  "	y\n"
  "	burst\n"
  "	event (ms)\n"
  "	burst_off (ms)\n"
  "	burst_on (ms)\n"
  "	toff (ms)\n"
  "	on\n"
  "}\n"
  "\n"
  "PROCEDURE seed(x) {\n"
  "	set_seed(x)\n"
  "}\n"
  "\n"
  "INITIAL {\n"
  "	on = 1\n"
  "	toff = 1e9\n"
  "	y = -90\n"
  "	burst = 0\n"
  "	event = start - slow_invl\n"
  "	:\n"
  "	event_time()\n"
  "	while (on == 1 && event < 0) {\n"
  "		event_time()\n"
  "	}\n"
  "	if (on == 1) {\n"
  "		net_send(event, 1)\n"
  "	}\n"
  "}	\n"
  "\n"
  "FUNCTION interval(mean (ms)) (ms) {\n"
  "	if (mean <= 0.) {\n"
  "		mean = .01 (ms) : I would worry if it were 0.\n"
  "		: since mean is a local variable, if the number it is set\n"
  "		: to is dimensionless, mean will be dimensionless.\n"
  "	}\n"
  "	if (noise == 0) {\n"
  "		interval = mean\n"
  "	}else{\n"
  "		interval = (1. - noise)*mean + noise*(mean*exprand(1)+delay) : (delay+noise*mean*exprand(1))\n"
  "	}\n"
  "}\n"
  "\n"
  "PROCEDURE event_time() {\n"
  "	if (slow_invl == 0 || (burst != 0. && burst_len > 1)) {\n"
  "		event = event + interval(fast_invl)\n"
  "		if (event > burst_on + burst_off) {\n"
  "			burst = 0.\n"
  "		}\n"
  "	}else{\n"
  "		burst = 1.\n"
  ": if slow_invl from beginning of burst to beginning of burst\n"
  ":		event = event + interval(slow_invl - (burst_len-1)*fast_invl)\n"
  ": use following if slow_invl is interburst interval\n"
  "		event = event + interval(slow_invl)\n"
  "		burst_on = event\n"
  "		burst_off = interval((burst_len - 1)*fast_invl)-1e-6\n"
  "	}\n"
  "	if (event > end) {\n"
  "		on = 0\n"
  "	}\n"
  "}\n"
  "\n"
  "NET_RECEIVE (w) {\n"
  "    :printf(\"Pregen receive t=%g flag=%g\\n\", t, flag) \n"
  "	if (flag == 1 && on == 1) {\n"
  "		y = 20\n"
  "		net_event(t)\n"
  "		event_time()\n"
  "		net_send(event - t, 1)\n"
  "		net_send(.1, 2)\n"
  "	}\n"
  "	if (flag == 2) {\n"
  "		y = -90\n"
  "	}\n"
  "}\n"
  "\n"
  "COMMENT\n"
  "Presynaptic spike generator\n"
  "---------------------------\n"
  "\n"
  "This mechanism has been written to be able to use synapses in a single\n"
  "neuron receiving various types of presynaptic trains.  This is a \"fake\"\n"
  "presynaptic compartment containing a fast spike generator.  The trains\n"
  "of spikes can be either periodic or noisy (Poisson-distributed), and \n"
  "either tonic or bursting.\n"
  "\n"
  "Parameters;\n"
  "   noise: 	between 0 (no noise-periodic) and 1 (fully noisy)\n"
  "   fast_invl: 	fast interval, mean time between spikes (ms)\n"
  "   slow_invl:	slow interval, mean burst silent period (ms), 0=tonic train\n"
  "   burst_len: 	mean burst length (nb. spikes)\n"
  "\n"
  "Written by Z. Mainen, modified by A. Destexhe, The Salk Institute\n"
  "\n"
  "Modified by Michael Hines for use with CVode\n"
  "\n"
  "Modified by Michael Hines to use logical event style with NET_RECEIVE\n"
  "ENDCOMMENT\n"
  "\n"
  ;
    hoc_reg_nmodl_filename(mech_type, nmodl_filename);
    hoc_reg_nmodl_text(mech_type, nmodl_file_text);
}
#endif
