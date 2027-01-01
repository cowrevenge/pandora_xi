/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10092b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvWpos_inner_step_10092b20.h"
#include "fn_10026e90_10026e90.h"

void RecvWpos_inner_step(uint32_t pnx_entry, unsigned char *self, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_edx = 0u;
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
    switch (pnx_entry)
    {
    case 0x10092b30u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10092b30;
    case 0x10092b3au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10092b3a;
    case 0x10092b3eu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10092b3e;
    case 0x10092b42u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10092b42;
    case 0x10092b46u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10092b46;
    case 0x10092b4au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10092b4a;
    case 0x10092b52u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10092b52;
    case 0x10092b7au: eax = (*out_eax); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10092b7a;
    case 0x10092b84u: eax = (*out_eax); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10092b84;
    case 0x10092b93u: eax = (*out_eax); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10092b93;
    case 0x10092b9du: eax = (*out_eax); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10092b9d;
    case 0x10092bb0u: eax = (*out_eax); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10092bb0;
    case 0x10092bbcu: eax = (*out_eax); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10092bbc;
    case 0x10092bccu: eax = (*out_eax); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10092bcc;
    case 0x10092bd8u: eax = (*out_eax); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10092bd8;
    case 0x10092beau: eax = (*out_eax); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10092bea;
    case 0x10092bf6u: eax = (*out_eax); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10092bf6;
    case 0x10092c06u: eax = (*out_eax); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10092c06;
    case 0x10092c12u: eax = (*out_eax); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10092c12;
    default: break;
    }

    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) >> 8u & 2u) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
    E_10092b30: ;
        if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeeu)) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeeu));
            goto L_10092b52;
        }
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeeu));
    E_10092b3a: ;
        if ((uint8_t)eax == 1u) goto L_10092b52;
    E_10092b3e: ;
        if ((uint8_t)eax == 2u) goto L_10092b52;
    E_10092b42: ;
        if ((uint8_t)eax == 6u) goto L_10092b52;
    E_10092b46: ;
        if ((uint8_t)eax == 7u) goto L_10092b52;
    E_10092b4a: ;
        if ((uint8_t)eax != 8u) goto L_10092c12;
L_10092b52: ;
    E_10092b52: ;
        t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x44u;
        *out_eax = eax;
        t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
        t3 = fn_10026e90(t1, (uint32_t)(uintptr_t)(self) + 0x14u, &reg_edx);
        if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, t1)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, t1)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            esi = t2;
            edi = t1;
        }
        else
        {
            eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, t1)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            esi = t2;
            edi = t1;
    E_10092b7a: ;
            d4 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi), (float)((float)d4));
        }
    E_10092b84: ;
        if (!((double)xi_ldf32(XI_PTR(unsigned char *, edi)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, edi)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, edi)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_10092b93: ;
            d5 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, edi), (float)((float)d5));
        }
    E_10092b9d: ;
        d6 = (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x48u));
        if ((xi_fsw(d6, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d6, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d6, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10092bb0: ;
            d7 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x48u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, esi + 0x48u), (float)((float)d7));
        }
    E_10092bbc: ;
        d8 = (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x48u));
        if (!(d8 < (double)(XI_GLOBAL(float, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d8, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d8, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_10092bcc: ;
            d9 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x48u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, esi + 0x48u), (float)((float)d9));
        }
    E_10092bd8: ;
        d10 = (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x4cu));
        if ((xi_fsw(d10, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d10, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d10, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10092bea: ;
            d11 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x4cu)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, esi + 0x4cu), (float)((float)d11));
        }
    E_10092bf6: ;
        d12 = (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x4cu));
        if (d12 < (double)(XI_GLOBAL(float, 0x10329d28u)))
        {
    E_10092c06: ;
            d13 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x4cu)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, esi + 0x4cu), (float)((float)d13));
        }
    }
L_10092c12: ;
    E_10092c12: ;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
