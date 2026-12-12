/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10036170.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSoundElem_SetZoneSound_10036170.h"

void YmSoundElem_SetZoneSound(uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d2;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (arg1 != 0u) goto L_10036196;
    if ((XI_GLOBAL(uint32_t, 0x10463914u)) == 0u) goto L_100361cd;
    ecx = (XI_GLOBAL(uint32_t, 0x10463914u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x10036b90u)((XI_GLOBAL(uint32_t, 0x10463910u)));
    XI_GLOBAL(uint32_t, 0x10463914u) = (uint32_t)(arg1);
;
    return;
L_10036196: ;
    if ((XI_GLOBAL(uint32_t, 0x10463914u)) != arg1)
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
        d2 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10351708u)) * (double)(XI_GLOBAL(uint32_t, 0x1032a34cu)));
        XI_GLOBAL(uint32_t, 0x10463918u) = (uint32_t)(t1);
;
        *out_edx = in_edx;
        xi_fpush(pnx_st, pnx_top, d2);
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t3 = ((uint32_t (*)(void))(uintptr_t)0x10311c6cu)();
        t4 = machine_edx;
        t5 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10036f00u)(0x40u, t3);
        XI_GLOBAL(uint32_t, 0x10463910u) = (uint32_t)(t5);
;
        XI_GLOBAL(uint32_t, 0x10463914u) = (uint32_t)(arg1);
;
    }
L_100361cd: ;
    return;
}
