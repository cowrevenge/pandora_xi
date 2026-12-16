/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011bfd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Font_MeasureString_1011bfd0.h"
#include "char_is_double_byte_lead_1011da80.h"
#include "font_char_advance_1011d840.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t Font_MeasureString(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
double d11;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1011bfe8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1011bfe8;
    case 0x1011bff1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1011bff1;
    case 0x1011bffau: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011bffa;
    case 0x1011c006u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011c006;
    case 0x1011c00fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011c00f;
    case 0x1011c01eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011c01e;
    case 0x1011c023u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011c023;
    case 0x1011c028u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011c028;
    case 0x1011c02du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011c02d;
    case 0x1011c032u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011c032;
    case 0x1011c035u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011c035;
    case 0x1011c048u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011c048;
    case 0x1011c05eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011c05e;
    case 0x1011c067u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1011c067;
    default: break;
    }
E_1011bfd0:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    t1 = arg_0x4;
    arg_0x4 = (uint32_t)(t1);
    if (xi_ld8(XI_PTR(unsigned char *, t1) + (0)) == 0u)
    {
        edx = in_edx;
        ebp = 0u;
        loc_c = in_ebp;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_1011c067;
    }
    edx = in_edx;
    ebp = 0u;
    esi = 0u;
    edi = t1;
    loc_c = in_ebp;
    loc_10 = in_esi;
    loc_14 = in_edi;
L_1011bfe8: ;
E_1011bfe8:
    t2 = xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (0));
    if ((uint8_t)t2 == 0u) goto L_1011c067;
    eax = arg_0x4;
E_1011bff1:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(edi + esi));
    *out_eax = eax;
    *out_ecx = edi + esi;
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-20)));
    t3 = (char_is_double_byte_lead(edi + esi, eax, ecx, edx, &pnx_callee_eax), 0u);
    t4 = in_ecx;
    eax = t3;
    ecx = t4;
E_1011bffa:
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
    t5 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1011ce80u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), xi_ld32(pnx_sp0 + (-24)), xi_ld32(pnx_sp0 + (-20)));
    t6 = machine_edx;
    edx = t6;
    esi = eax + esi;
    eax = t5;
E_1011c006:
    if ((uint16_t)eax == 0x87u)
    {
E_1011c00f:
        t7 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
        if ((t7 & 0x80u) == 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
            edx = (XI_GLOBAL(uint32_t, 0x10456a28u));
            goto L_1011c028;
        }
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        edx = (XI_GLOBAL(uint32_t, 0x10456a28u));
E_1011c01e:
        if (ecx == 2u) goto L_1011c035;
E_1011c023:
        if (ecx == 3u) goto L_1011c035;
L_1011c028: ;
E_1011c028:
        if (ecx == 2u)
        {
E_1011c02d:
            if ((int32_t)ebp >= 8)
            {
E_1011c032:
                ebp = ebp - 8u;
            }
        }
    }
L_1011c035: ;
E_1011c035:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    t8 = font_char_advance(eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), eax, &pnx_callee_edx);
    t9 = in_ecx;
    t10 = machine_edx;
    eax = t8;
    ecx = t9;
    edx = t10;
E_1011c048:
    *out_edx = edx;
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(pnx_sp0 + (-8)) * (double)arg_0x8) + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_fpush(pnx_st, pnx_top, d11);
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t12 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t13 = machine_edx;
    eax = t12;
    edx = t13;
E_1011c05e:
    if (xi_ld8(XI_PTR(unsigned char *, edi + esi)) != 0u)
    {
        ebp = eax + ebp;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_1011bfe8;
    }
    ebp = eax + ebp;
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
L_1011c067: ;
E_1011c067:
    *out_esi = loc_10;
    *out_edi = loc_14;
    *out_ebp = loc_c;
    *out_edx = edx;
    return ebp;
    return eax;
}
