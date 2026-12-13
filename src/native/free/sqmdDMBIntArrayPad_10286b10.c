/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10286b10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdDMBIntArrayPad_10286b10.h"
#include "fn_10314d95_10314d95.h"

uint32_t sqmdDMBIntArrayPad(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10286b1eu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10286b1e;
    case 0x10286b22u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10286b22;
    case 0x10286b49u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10286b49;
    case 0x10286b52u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10286b52;
    case 0x10286b71u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10286b71;
    case 0x10286b75u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10286b75;
    case 0x10286b83u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10286b83;
    case 0x10286b84u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10286b84;
    default: break;
    }
E_10286b10:
    if ((int32_t)arg1 > 0)
    {
        eax = (XI_GLOBAL(uint32_t, 0x109a2788u));
        goto L_10286b49;
    }
    eax = (XI_GLOBAL(uint32_t, 0x109a2788u));
E_10286b1e:
    if (eax == 0u) goto L_10286b84;
E_10286b22:
    *out_eax = arg2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10313de9u)(arg2, arg1, in_esi);
    t2 = machine_edx;
    t3 = fn_10314d95(XI_CAST(unsigned char *, in_ecx), (XI_GLOBAL(uint32_t, 0x109a2788u)), 0x103b84e8u, in_eax, 0u, in_ecx, 0u, t2, esi, t2, &pnx_callee_ecx, &pnx_callee_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (t3 & 0xffffff00u) | (uint8_t)(t3 | 0xffu);
L_10286b49: ;
E_10286b49:
    if (eax == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
E_10286b52:
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10313de9u)(arg2, arg1, in_edi);
        t5 = in_ecx;
        *out_ecx = t5;
        t6 = (XI_GLOBAL(uint32_t, 0x109a2788u));
        t7 = fn_10314d95(XI_CAST(unsigned char *, in_ecx), t6, 0x103b84c4u, in_eax, 0u, in_ecx, 0u, t6, esi, t6, &pnx_callee_ecx, &pnx_callee_edx);
        t8 = in_ecx;
        t9 = machine_edx;
        eax = t7;
        ecx = t8;
        edx = t9;
    }
E_10286b71:
    if ((int32_t)arg1 <= 0) goto L_10286b83;
    esi = arg1;
L_10286b75: ;
E_10286b75:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t10 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10285fb0u)(0u, arg2);
    t11 = in_ecx;
    t12 = machine_edx;
    if (esi != 1u)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        esi = esi - 1u;
        goto L_10286b75;
    }
    eax = t10;
L_10286b83: ;
E_10286b83:
L_10286b84: ;
E_10286b84:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
    return eax;
}
