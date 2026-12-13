/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10092b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvWpos_inner_step_10092b20.h"
#include "fn_10026e90_10026e90.h"

void RecvWpos_inner_step(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
double d10;
    double d11;
    double d12;
    double d13;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x10092b30u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10092b30;
    case 0x10092b3au: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10092b3a;
    case 0x10092b3eu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10092b3e;
    case 0x10092b42u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10092b42;
    case 0x10092b46u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10092b46;
    case 0x10092b4au: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10092b4a;
    case 0x10092b52u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10092b52;
    case 0x10092b7au: eax = in_eax; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10092b7a;
    case 0x10092b84u: eax = in_eax; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10092b84;
    case 0x10092b93u: eax = in_eax; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10092b93;
    case 0x10092b9du: eax = in_eax; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10092b9d;
    case 0x10092bb0u: eax = in_eax; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10092bb0;
    case 0x10092bbcu: eax = in_eax; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10092bbc;
    case 0x10092bccu: eax = in_eax; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10092bcc;
    case 0x10092bd8u: eax = in_eax; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10092bd8;
    case 0x10092beau: eax = in_eax; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10092bea;
    case 0x10092bf6u: eax = in_eax; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10092bf6;
    case 0x10092c06u: eax = in_eax; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10092c06;
    case 0x10092c12u: eax = in_eax; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10092c12;
    default: break;
    }
E_10092b20:
    if ((xi_ld32(self + (288)) >> 8u & 2u) != 0u)
    {
        eax = xi_ld32(self + (288));
E_10092b30:
        if (xi_ld8(self + (238)) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (238));
            goto L_10092b52;
        }
        eax = (eax & 0xffffff00u) | xi_ld8(self + (238));
E_10092b3a:
        if ((uint8_t)eax == 1u) goto L_10092b52;
E_10092b3e:
        if ((uint8_t)eax == 2u) goto L_10092b52;
E_10092b42:
        if ((uint8_t)eax == 6u) goto L_10092b52;
E_10092b46:
        if ((uint8_t)eax == 7u) goto L_10092b52;
E_10092b4a:
        if ((uint8_t)eax != 8u) goto L_10092c12;
L_10092b52: ;
E_10092b52:
        t1 = xi_ld32(self + (160)) + 0x44u;
        *out_eax = eax;
        t2 = xi_ld32(self + (160));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t3 = (uint32_t)(uintptr_t)((fn_10026e90(t1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), &pnx_callee_edx), 0u));
        if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, t1) + (0)), (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, t1) + (0)), (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            esi = t2;
            edi = t1;
        }
        else
        {
            eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, t1) + (0)), (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            esi = t2;
            edi = t1;
E_10092b7a:
            d4 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)) - (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((float)d4));
        }
E_10092b84:
        if (!((double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)) < (double)(XI_GLOBAL(uint32_t, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)), (double)(XI_GLOBAL(uint32_t, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)), (double)(XI_GLOBAL(uint32_t, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_10092b93:
            d5 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)) + (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((float)d5));
        }
E_10092b9d:
        d6 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (72));
        if ((xi_fsw(d6, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d6, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d6, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_10092bb0:
            d7 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (72)) - (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, esi) + (72), (uint32_t)((float)d7));
        }
E_10092bbc:
        d8 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (72));
        if (!(d8 < (double)(XI_GLOBAL(uint32_t, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d8, (double)(XI_GLOBAL(uint32_t, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d8, (double)(XI_GLOBAL(uint32_t, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_10092bcc:
            d9 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (72)) + (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, esi) + (72), (uint32_t)((float)d9));
        }
E_10092bd8:
        d10 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (76));
        if ((xi_fsw(d10, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d10, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d10, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_10092bea:
            d11 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (76)) - (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, esi) + (76), (uint32_t)((float)d11));
        }
E_10092bf6:
        d12 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (76));
        if (d12 < (double)(XI_GLOBAL(uint32_t, 0x10329d28u)))
        {
E_10092c06:
            d13 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (76)) + (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, esi) + (76), (uint32_t)((float)d13));
        }
    }
L_10092c12: ;
E_10092c12:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
