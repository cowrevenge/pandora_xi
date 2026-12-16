/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100360f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSoundElem_fn_100360f0_100360f0.h"
#include "SqsSeStop_10246020.h"
#include "SqsSeVolumeDirect_10038470.h"
#include "free_ftol_10311c6c_10311c6c.h"

void YmSoundElem_fn_100360f0(struct YmSoundElem *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, uint32_t machine_edx, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d2;
    uint32_t eax;
    uint32_t ecx;
    double loc_4_f;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    d1 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x103516fcu)) * (double)(XI_GLOBAL(uint32_t, 0x103516f8u))) * (double)arg_0x4) * (double)(XI_GLOBAL(uint32_t, 0x1032a34cu)));
    if ((XI_GLOBAL(uint32_t, 0x104638f5u)) == 0u)
    {
        loc_4_f = d1;
        goto L_1003616b;
    }
    eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x104638f5u));
    loc_4_f = d1;
    d2 = (double)arg_0x4;
    if (!(d2 <= (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_1003614a;
    }
    if ((XI_GLOBAL(uint32_t, 0x1046393cu)) == 0u) goto L_10036164;
    ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (SqsSeStop((XI_GLOBAL(uint32_t, 0x10463920u)), (XI_GLOBAL(uint32_t, 0x1046391cu)), eax, 0u, ecx, 0u, 0u, 0u), 0u);
    XI_GLOBAL(uint32_t, 0x10463909u) = (uint8_t)(1u);
;
    return;
L_1003614a: ;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_fpush(pnx_st, pnx_top, loc_4_f);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t3 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t4 = in_ecx;
    t5 = machine_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    (SqsSeVolumeDirect((XI_GLOBAL(uint32_t, 0x10463920u)), t3, 0u, eax, &pnx_callee_eax), 0u);
L_10036164: ;
    XI_GLOBAL(uint32_t, 0x10463909u) = (uint8_t)(1u);
;
L_1003616b: ;
    return;
}
