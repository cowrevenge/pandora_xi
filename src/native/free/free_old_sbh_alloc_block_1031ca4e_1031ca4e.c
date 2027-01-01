/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031ca4e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_old_sbh_alloc_block_1031ca4e_1031ca4e.h"
#include "fn_10316dd0_10316dd0.h"
#include "free_old_sbh_alloc_block_from_page_1031cc56_1031cc56.h"
#include "free_old_sbh_new_region_1031c756_1031c756.h"

uint32_t free_old_sbh_alloc_block_1031ca4e(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    ecx = (uint32_t)(uintptr_t)(self);
    esi = (XI_GLOBAL(uint32_t, 0x103d29d8u));
    loc_8 = (uint32_t)(uintptr_t)(self);
L_1031ca5c: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x10u)) == 0xffffffffu)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, esi + 0x10u));
        goto L_1031cb07;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, esi + 0x10u));
    t1 = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
    t2 = edx + ((uint32_t)((int32_t)(t1 - esi - 0x18u) >> 3u) << 0xcu);
    if (t1 >= esi + 0x2018u) goto L_1031cac1;
    eax = t2;
    edi = t1;
    loc_8 = t2;
L_1031ca87: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edi)) < (int32_t)arg1) goto L_1031caaa;
    ecx = xi_ld32(XI_PTR(unsigned char *, edi));
    if (xi_ld32(XI_PTR(unsigned char *, edi + 4u)) <= arg1) goto L_1031caaa;
    *out_eax = eax;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi)); t3 = free_old_sbh_alloc_block_from_page_1031cc56(0u, arg1, (*out_eax), reg_ebx, ecx, reg_edi, reg_esi, (pnx_sp0_src - 0x28u), eax, ecx, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t4 = (*out_edx);
    if (t3 != 0u)
    {
        eax = t3;
        edx = t4;
        goto L_1031cb19;
    }
    edx = t4;
    xi_st32(XI_PTR(unsigned char *, edi + 4u), (uint32_t)(arg1));
    eax = loc_8;
L_1031caaa: ;
    if (edi + 8u < esi + 0x2018u)
    {
        edi = edi + 8u;
        loc_8 = eax + 0x1000u;
        eax = eax + 0x1000u;
        goto L_1031ca87;
    }
L_1031cac4: ;
    t5 = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
    t6 = xi_ld32(XI_PTR(unsigned char *, esi + 0x10u));
    if (esi + 0x18u >= t5)
    {
        ecx = t6;
        loc_8 = t6;
        goto L_1031cb0a;
    }
    ecx = t6;
    edi = esi + 0x18u;
    loc_8 = t6;
    loc_c = t5;
L_1031cad7: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edi)) < (int32_t)arg1) goto L_1031caf6;
    eax = xi_ld32(XI_PTR(unsigned char *, edi));
    if (xi_ld32(XI_PTR(unsigned char *, edi + 4u)) <= arg1) goto L_1031caf6;
    *out_eax = eax;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi)); t7 = free_old_sbh_alloc_block_from_page_1031cc56(0u, arg1, (*out_eax), reg_ebx, ecx, reg_edi, reg_esi, (pnx_sp0_src - 0x28u), loc_8, eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 != 0u)
    {
        eax = t7;
        edx = t9;
        goto L_1031cb19;
    }
    ecx = t8;
    edx = t9;
    xi_st32(XI_PTR(unsigned char *, edi + 4u), (uint32_t)(arg1));
L_1031caf6: ;
    if (edi + 8u < loc_c)
    {
        edi = edi + 8u;
        loc_8 = loc_8 + 0x1000u;
        goto L_1031cad7;
    }
    loc_8 = loc_8 + 0x1000u;
L_1031cb0a: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi)) == (XI_GLOBAL(uint32_t, 0x103d29d8u))) goto L_1031cb29;
    esi = xi_ld32(XI_PTR(unsigned char *, esi));
    goto L_1031ca5c;
L_1031cac1: ;
    goto L_1031cac4;
L_1031cb07: ;
    goto L_1031cb0a;
L_1031cb19: ;
    XI_GLOBAL(uint32_t, 0x103d29d8u) = (uint32_t)(esi);
    xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi)) - arg1));
    xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(edi));
L_1031cc51: ;
    *out_edx = edx;
    return eax;
L_1031cb29: ;
    edi = 0x103d09b8u;
L_1031cb30: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi + 0x10u)) == 0xffffffffu) goto L_1031cb3c;
    if (xi_ld32(XI_PTR(unsigned char *, edi + 0xcu)) != 0u) goto L_1031cb48;
L_1031cb3c: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi)) == 0x103d09b8u) goto L_1031cc1d;
    edi = xi_ld32(XI_PTR(unsigned char *, edi));
    goto L_1031cb30;
L_1031cb48: ;
    t10 = xi_ld32(XI_PTR(unsigned char *, edi + 0xcu));
    if (xi_ld32(XI_PTR(unsigned char *, t10)) != 0xffffffffu)
    {
        ebx = t10;
        esi = xi_ld32(XI_PTR(unsigned char *, edi + 0x10u)) + ((uint32_t)((int32_t)(t10 - edi - 0x18u) >> 3u) << 0xcu);
        loc_8 = 0u;
        goto L_1031cb77;
    }
    eax = t10;
    ebx = t10;
    esi = xi_ld32(XI_PTR(unsigned char *, edi + 0x10u)) + ((uint32_t)((int32_t)(t10 - edi - 0x18u) >> 3u) << 0xcu);
    loc_8 = 0u;
L_1031cb66: ;
    if ((int32_t)loc_8 >= 16) goto L_1031cb77;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 8u)) == 0xffffffffu)
    {
        eax = eax + 8u;
        loc_8 = loc_8 + 1u;
        goto L_1031cb66;
    }
    loc_8 = loc_8 + 1u;
L_1031cb77: ;
    *out_eax = loc_8 << 0xcu;
    *out_ecx = ecx;
    *out_edx = edx;
    t11 = pnx_gcall_at((pnx_sp0_src - 0x18u), (XI_GLOBAL(uint32_t, 0x10329228u)), 0x10u, 0u, 0u, 0u, 4u, esi, loc_8 << 0xcu, 0x1000u, 4u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (t11 != esi)
    {
        edx = t13;
        goto L_1031cc4f;
    }
    eax = t11;
    ecx = t12;
    edx = t13;
    loc_c = loc_8 << 0xcu;
    fn_10316dd0(esi, loc_c, 0u, 0u, out_edx);
    if ((int32_t)loc_8 <= 0)
    {
        ecx = ebx;
        edx = loc_8;
    }
    else
    {
        ecx = ebx;
        edx = loc_8;
        eax = esi + 4u;
        loc_8 = edx;
L_1031cbb4: ;
        xi_st8(XI_PTR(unsigned char *, eax + 0xf4u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + 0xf4u)) | 0xffu));
        xi_st32(XI_PTR(unsigned char *, eax - 4u), (uint32_t)(eax + 4u));
        xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(0xf0u));
        xi_st32(XI_PTR(unsigned char *, ecx), (uint32_t)(0xf0u));
        xi_st32(XI_PTR(unsigned char *, ecx + 4u), (uint32_t)(0xf1u));
        if (loc_8 != 1u)
        {
            eax = eax + 0x1000u;
            ecx = ecx + 8u;
            loc_8 = loc_8 - 1u;
            goto L_1031cbb4;
        }
        ecx = ecx + 8u;
        edx = 0xf0u;
    }
    XI_GLOBAL(uint32_t, 0x103d29d8u) = (uint32_t)(edi);
    eax = edi + 0x2018u;
L_1031cbea: ;
    if (ecx >= eax)
    {
        cf = ecx < eax;
        goto L_1031cbfa;
    }
    if (xi_ld32(XI_PTR(unsigned char *, ecx)) == 0xffffffffu) goto L_1031cbf8;
    ecx = ecx + 8u;
    goto L_1031cbea;
L_1031cbf8: ;
    cf = ecx < eax;
L_1031cbfa: ;
    t14 = -cf & ecx;
    xi_st32(XI_PTR(unsigned char *, edi + 0xcu), (uint32_t)(t14));
    xi_st8(XI_PTR(unsigned char *, esi + 8u), (uint8_t)((uint8_t)arg1));
    xi_st32(XI_PTR(unsigned char *, edi + 8u), (uint32_t)(ebx));
    xi_st32(XI_PTR(unsigned char *, ebx), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx)) - arg1));
    xi_st32(XI_PTR(unsigned char *, esi + 4u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi + 4u)) - arg1));
    t15 = arg1 + esi + 8u;
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(t15));
    eax = esi + 0x100u;
    goto L_1031cc51;
L_1031cc1d: ;
    *out_eax = 0x103d09b8u;
    t16 = free_old_sbh_new_region_1031c756(0u, XI_CAST(unsigned char *, ecx), (*out_eax), reg_ebp, reg_ebx, reg_edi, edx, reg_esi, reg_ebp, reg_edi, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t17 = (*out_edx);
    if (t16 == 0u)
    {
        edx = t17;
        goto L_1031cc4f;
    }
    eax = t16;
    t18 = xi_ld32(XI_PTR(unsigned char *, eax + 0x10u));
    xi_st8(XI_PTR(unsigned char *, t18 + 8u), (uint8_t)((uint8_t)arg1));
    XI_GLOBAL(uint32_t, 0x103d29d8u) = (uint32_t)(eax);
    t19 = arg1 + t18 + 8u;
    xi_st32(XI_PTR(unsigned char *, t18), (uint32_t)(t19));
    xi_st32(XI_PTR(unsigned char *, t18 + 4u), (uint32_t)(0xf0u - arg1));
    xi_st32(XI_PTR(unsigned char *, eax + 0x18u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax + 0x18u)) - (uint8_t)arg1));
    eax = t18 + 0x100u;
    edx = (uint8_t)arg1;
    goto L_1031cc51;
L_1031cc4f: ;
    eax = 0u;
    goto L_1031cc51;
    return 0u;
}
