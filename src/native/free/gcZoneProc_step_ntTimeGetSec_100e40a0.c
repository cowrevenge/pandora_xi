/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e40a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcZoneProc_step_ntTimeGetSec_100e40a0.h"

uint32_t gcZoneProc_step_ntTimeGetSec(uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (105940)) != 4u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (105940));
        goto L_100e40dd;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (105940));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = ((uint32_t (*)(void))(uintptr_t)0x100dc080u)();
    if (t1 - xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (105948)) <= 2u)
    {
        eax = t1 - xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (105948));
        goto L_100e410c;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (105944), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (105940), (uint32_t)(0u));
    return 1u;
L_100e40dd: ;
    if (eax == 2u)
    {
        *out_eax = eax;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t2 = ((uint32_t (*)(void))(uintptr_t)0x100dc080u)();
        if (t2 - xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (105952)) <= 0x1eu)
        {
            eax = t2 - xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (105952));
        }
        else
        {
            ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            xi_st32(XI_PTR(unsigned char *, ecx) + (105944), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (105940), (uint32_t)(0u));
            eax = 0u;
        }
    }
L_100e410c: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
