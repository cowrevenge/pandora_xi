/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10022190.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Actor_LookupPercentScaleA_10022190.h"
#include "Actor_MapPercentScaleIndex_10022170.h"

uint32_t Actor_LookupPercentScaleA(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x1002219cu: eax = in_eax; edx = in_edx; goto E_1002219c;
    case 0x100221a3u: eax = in_eax; edx = in_edx; goto E_100221a3;
    case 0x100221acu: eax = in_eax; edx = in_edx; goto E_100221ac;
    case 0x100221bcu: eax = in_eax; edx = in_edx; goto E_100221bc;
    case 0x100221c5u: eax = in_eax; edx = in_edx; goto E_100221c5;
    default: break;
    }
E_10022190:
    t1 = arg_0x4;
    *out_edx = (uint32_t)(uintptr_t)(self);
    t2 = (Actor_MapPercentScaleIndex(t1, &pnx_callee_eax), 0u);
    t3 = in_edx;
    eax = t2;
    edx = t3;
E_1002219c:
    if ((int32_t)eax >= 0) goto L_100221ac;
E_100221a3:
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)));
    return eax;
L_100221ac: ;
E_100221ac:
    t4 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax + edx + 0xau));
    t5 = xi_ld8(XI_PTR(unsigned char *, eax + edx + 0xau));
    arg_0x4 = (uint32_t)(t4);
    if ((uint32_t)(int8_t)t5 != 0xffu) goto L_100221c5;
E_100221bc:
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)));
    return eax;
L_100221c5: ;
E_100221c5:
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)(XI_GLOBAL(uint32_t, 0x10329a18u))));
    return eax;
    return eax;
}
