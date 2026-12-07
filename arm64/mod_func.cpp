#include <stdio.h>
#include "hocdec.h"
extern int nrnmpi_myid;
extern int nrn_nobanner_;

extern "C" void _Ampa_reg(void);
extern "C" void _Ampa_ver2_reg(void);
extern "C" void _GABA_reg(void);
extern "C" void _Grc_sine_reg(void);
extern "C" void _Pregen_reg(void);
extern "C" void _leak_reg(void);
extern "C" void _potassium_reg(void);
extern "C" void _ramp_reg(void);
extern "C" void _sodium_reg(void);

extern "C" void modl_reg() {
  if (!nrn_nobanner_) if (nrnmpi_myid < 1) {
    fprintf(stderr, "Additional mechanisms from files\n");
    fprintf(stderr, " \"Ampa.mod\"");
    fprintf(stderr, " \"Ampa_ver2.mod\"");
    fprintf(stderr, " \"GABA.mod\"");
    fprintf(stderr, " \"Grc_sine.mod\"");
    fprintf(stderr, " \"Pregen.mod\"");
    fprintf(stderr, " \"leak.mod\"");
    fprintf(stderr, " \"potassium.mod\"");
    fprintf(stderr, " \"ramp.mod\"");
    fprintf(stderr, " \"sodium.mod\"");
    fprintf(stderr, "\n");
  }
  _Ampa_reg();
  _Ampa_ver2_reg();
  _GABA_reg();
  _Grc_sine_reg();
  _Pregen_reg();
  _leak_reg();
  _potassium_reg();
  _ramp_reg();
  _sodium_reg();
}
