/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000bf30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_fn_1000bf30_1000bf30.h"
#include "Light_ApplyTimeOfDayTint_1000be50.h"

uint32_t KO_MapLocation_fn_1000bf30(struct KO_MapLocation *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[196];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 156;
double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t10;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(in_ebp));
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) == 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) - 1u;
        goto L_1000bf8f;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) - 1u;
    if (eax == 2u)
    {
        eax = eax - 2u;
        goto L_1000bf52;
    }
    return 0x8876086cu;
L_1000bf52: ;
    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (64));
    if (d1 != (double)(XI_GLOBAL(float, 0x103295d8u))) goto L_1000bfc9;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (68));
    if (d2 != (double)(XI_GLOBAL(float, 0x103295d8u))) goto L_1000bfc9;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    d3 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (72));
    if (d3 != (double)(XI_GLOBAL(float, 0x103295d8u))) goto L_1000bfc9;
    return 0x8876086cu;
L_1000bf8f: ;
    d4 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (76));
    if (!(d4 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_1000bfac;
    }
    return 0x8876086cu;
L_1000bfac: ;
    d5 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (92));
    if (!(d5 < (double)(XI_GLOBAL(float, 0x103295d8u)))) goto L_1000bfc9;
    return 0x8876086cu;
L_1000bfc9: ;
    xi_st32(pnx_sp0 + (-116), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(in_edi));
    esi = arg2;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104));
    ecx = 0x1au;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    xi_st32(pnx_sp0 + (-128), xi_ld32(pnx_sp0 + (-120)));
    t6 = Light_ApplyTimeOfDayTint(0u, XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104)), pnx_st, pnx_top, 0u, &pnx_callee_eax, &pnx_callee_ecx);
    if ((uint8_t)t6 != 1u) goto L_1000c009;
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(arg1));
    t7 = ((uint32_t)(uintptr_t)self->field_0xc);
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t7));
    *out_eax = arg1;
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-112)));
    t8 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc))) + (176))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc))), (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    *out_ebx = xi_ld32(pnx_sp0 + (-108));
    *out_ebp = xi_ld32(pnx_sp0 + (-112));
    return t8;
L_1000c009: ;
    xi_st32(pnx_sp0 + (-116), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(arg1));
    t9 = ((uint32_t)(uintptr_t)self->field_0xc);
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t9));
    *out_eax = t9;
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));
    t10 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc))) + (176))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc))), (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2));
    *out_ebx = xi_ld32(pnx_sp0 + (-108));
    *out_ebp = xi_ld32(pnx_sp0 + (-112));
    return t10;
    return eax;
}
