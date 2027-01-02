/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031ca4e */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_old_sbh_alloc_block_1031ca4e_1031ca4e.h"
#include "fn_10316dd0_10316dd0.h"
#include "free_old_sbh_alloc_block_from_page_1031cc56_1031cc56.h"
#include "free_old_sbh_new_region_1031c756_1031c756.h"

uintptr_t free_old_sbh_alloc_block_1031ca4e(void *self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    struct o_1031ca4e_v109 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_1031ca4e_v173 *t14;
    uintptr_t t15;
    struct o_1031ca4e_v207 *t16;
    uint32_t t17;
    struct o_1031ca4e_v211 *t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    ecx = (uintptr_t)self;
    esi = (uintptr_t)g_103d29d8;
    loc_8 = (uintptr_t)self;
L_1031ca5c:;
    if (((struct o_1031ca4e_v3 *)esi)->f_10 == 0xffffffffu)
    {
        edx = ((struct o_1031ca4e_v3 *)esi)->f_10;
        goto L_1031cb07;
    }
    edx = ((struct o_1031ca4e_v3 *)esi)->f_10;
    t1 = ((struct o_1031ca4e_v3 *)esi)->f_8;
    t2 = (uint32_t)edx + (((uint32_t)(((int32_t)(((uint32_t)((t1 - (uintptr_t)((struct o_1031ca4e_v3 *)esi)) / XI_BY(1, 12) * XI_BY(1, 8))) - 0x18u)) >> 3u)) << 0xcu);
    if (t1 >= (uintptr_t)(&((struct o_1031ca4e_v3 *)esi)->p_2018))
    {
        goto L_1031cac1;
    }
    eax = t2;
    edi = t1;
    loc_8 = t2;
L_1031ca87:;
    if (((int32_t)((struct o_1031c756_v163 *)edi)->f_0) < ((int32_t)arg1))
    {
        goto L_1031caaa;
    }
    ecx = ((struct o_1031c756_v163 *)edi)->f_0;
    if ((uint32_t)((struct o_1031c756_v163 *)edi)->f_4 <= (uint32_t)arg1)
    {
        goto L_1031caaa;
    }
    *out_eax = eax;
    *out_edx = edx;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        t3 = free_old_sbh_alloc_block_from_page_1031cc56(0u, arg1, (*out_eax), reg_ebx, ecx, reg_edi, reg_esi, eax, ecx, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t4 = (*out_edx);
    if (t3 != 0)
    {
        eax = t3;
        edx = t4;
        goto L_1031cb19;
    }
    edx = t4;
    ((struct o_1031c756_v163 *)edi)->f_4 = arg1;
    eax = (uint32_t)loc_8;
L_1031caaa:;
    if ((uintptr_t)((((struct o_1031c756_v163 *)edi) + (1))) < (uintptr_t)(&((struct o_1031ca4e_v3 *)esi)->p_2018))
    {
        edi = (uintptr_t)((((struct o_1031c756_v163 *)edi) + (1)));
        loc_8 = (uint32_t)eax + 0x1000u;
        eax = (uint32_t)eax + 0x1000u;
        goto L_1031ca87;
    }
L_1031cac4:;
    t5 = ((struct o_1031ca4e_v3 *)esi)->f_8;
    t6 = ((struct o_1031ca4e_v3 *)esi)->f_10;
    if ((uintptr_t)(&((struct o_1031ca4e_v3 *)esi)->a_18[0]) >= t5)
    {
        ecx = t6;
        loc_8 = t6;
        goto L_1031cb0a;
    }
    ecx = t6;
    edi = (uintptr_t)(&((struct o_1031ca4e_v3 *)esi)->a_18[0]);
    loc_8 = t6;
    loc_c = t5;
L_1031cad7:;
    if (((int32_t)((struct o_1031c756_v163 *)edi)->f_0) < ((int32_t)arg1))
    {
        goto L_1031caf6;
    }
    eax = ((struct o_1031c756_v163 *)edi)->f_0;
    if ((uint32_t)((struct o_1031c756_v163 *)edi)->f_4 <= (uint32_t)arg1)
    {
        goto L_1031caf6;
    }
    *out_eax = eax;
    *out_edx = edx;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        t7 = free_old_sbh_alloc_block_from_page_1031cc56(0u, arg1, (*out_eax), reg_ebx, ecx, reg_edi, reg_esi, loc_8, eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 != 0)
    {
        eax = t7;
        edx = t9;
        goto L_1031cb19;
    }
    ecx = t8;
    edx = t9;
    ((struct o_1031c756_v163 *)edi)->f_4 = arg1;
L_1031caf6:;
    if ((uintptr_t)((((struct o_1031c756_v163 *)edi) + (1))) < loc_c)
    {
        edi = (uintptr_t)((((struct o_1031c756_v163 *)edi) + (1)));
        loc_8 = (uint32_t)loc_8 + 0x1000u;
        goto L_1031cad7;
    }
    loc_8 = (uint32_t)loc_8 + 0x1000u;
L_1031cb0a:;
    if (((struct o_1031ca4e_v3 *)esi)->f_0 == g_103d29d8)
    {
        goto L_1031cb29;
    }
    esi = (uintptr_t)((struct o_1031ca4e_v3 *)esi)->f_0;
    goto L_1031ca5c;
L_1031cac1:;
    goto L_1031cac4;
L_1031cb07:;
    goto L_1031cb0a;
L_1031cb19:;
    g_103d29d8 = (struct o_n22911 *)((struct o_1031ca4e_v3 *)esi);
    ((struct o_1031c756_v163 *)edi)->f_0 = (uint32_t)(((struct o_1031c756_v163 *)edi)->f_0 - (uint32_t)arg1);
    ((struct o_1031ca4e_v3 *)esi)->f_8 = (uintptr_t)((struct o_1031c756_v163 *)edi);
L_1031cc51:;
    *out_edx = edx;
    return eax;
L_1031cb29:;
    edi = (uintptr_t)(&g_103d09b8);
L_1031cb30:;
    if (((struct o_1031ca4e_v104 *)edi)->f_10 == 0xffffffffu)
    {
        goto L_1031cb3c;
    }
    if (((struct o_1031ca4e_v104 *)edi)->f_c != 0)
    {
        goto L_1031cb48;
    }
L_1031cb3c:;
    if ((uintptr_t)((struct o_1031ca4e_v104 *)edi)->f_0 == (uintptr_t)(&g_103d09b8))
    {
        goto L_1031cc1d;
    }
    edi = (uintptr_t)((struct o_1031ca4e_v104 *)edi)->f_0;
    goto L_1031cb30;
L_1031cb48:;
    t10 = ((struct o_1031ca4e_v104 *)edi)->f_c;
    if (t10->a_0[0].f_0 != 0xffffffffu)
    {
        ebx = (uintptr_t)t10;
        esi = (uint32_t)((struct o_1031ca4e_v104 *)edi)->f_10 + (((uint32_t)(((int32_t)(((uint32_t)(((uintptr_t)t10 - (uintptr_t)((struct o_1031ca4e_v104 *)edi)) / XI_BY(1, 12) * XI_BY(1, 8))) - 0x18u)) >> 3u)) << 0xcu);
        loc_8 = 0u;
        goto L_1031cb77;
    }
    eax = (uintptr_t)t10;
    ebx = (uintptr_t)t10;
    esi = (uint32_t)((struct o_1031ca4e_v104 *)edi)->f_10 + (((uint32_t)(((int32_t)(((uint32_t)(((uintptr_t)t10 - (uintptr_t)((struct o_1031ca4e_v104 *)edi)) / XI_BY(1, 12) * XI_BY(1, 8))) - 0x18u)) >> 3u)) << 0xcu);
    loc_8 = 0u;
L_1031cb66:;
    if (((int32_t)((uint32_t)loc_8)) >= 16)
    {
        goto L_1031cb77;
    }
    if (((struct o_1031c756_v163 *)eax)[1].f_0 == 0xffffffffu)
    {
        eax = (uintptr_t)((((struct o_1031c756_v163 *)eax) + (1)));
        loc_8 = ((uint32_t)loc_8) + 1u;
        goto L_1031cb66;
    }
    loc_8 = ((uint32_t)loc_8) + 1u;
L_1031cb77:;
    *out_eax = ((uint32_t)loc_8) << 0xcu;
    *out_ecx = ecx;
    *out_edx = edx;
    t11 = XI_CALL_AT(-24, (uintptr_t)g_10329228, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)((struct o_1031ca4e_v127 *)esi), (uintptr_t)(((uint32_t)loc_8) << 0xcu), (uintptr_t)0x1000u, (uintptr_t)4u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (t11 != (uintptr_t)((struct o_1031ca4e_v127 *)esi))
    {
        edx = t13;
        goto L_1031cc4f;
    }
    eax = t11;
    ecx = t12;
    edx = t13;
    loc_c = ((uint32_t)loc_8) << 0xcu;
    fn_10316dd0((uintptr_t)((struct o_1031ca4e_v127 *)esi), loc_c, 0u, 0u, out_edx);
    if (((int32_t)((uint32_t)loc_8)) <= 0)
    {
        ecx = (uintptr_t)((struct o_1031ca4e_v142 *)ebx);
        edx = (uint32_t)loc_8;
    }
    else
    {
        ecx = (uintptr_t)((struct o_1031ca4e_v142 *)ebx);
        edx = (uint32_t)loc_8;
        eax = (uintptr_t)(&((struct o_1031ca4e_v127 *)esi)->a_4[0]);
        loc_8 = (uint32_t)edx;
    L_1031cbb4:;
        ((struct o_1031ca4e_v148 *)eax)->f_f4 = (uint8_t)(((struct o_1031ca4e_v148 *)eax)->f_f4 | 0xffu);
        ((struct o_1031ca4e_v148 *)eax)[-1].f_ffc = (uintptr_t)(&((struct o_1031ca4e_v148 *)eax)->f_4);
        ((struct o_1031ca4e_v148 *)eax)->f_0 = 0xf0u;
        ((struct o_1031c756_v163 *)ecx)->f_0 = 0xf0u;
        ((struct o_1031c756_v163 *)ecx)->f_4 = 0xf1u;
        if (((uint32_t)loc_8) != 1u)
        {
            eax = (uintptr_t)((((struct o_1031ca4e_v148 *)eax) + (1)));
            ecx = (uintptr_t)((((struct o_1031c756_v163 *)ecx) + (1)));
            loc_8 = ((uint32_t)loc_8) - 1u;
            goto L_1031cbb4;
        }
        ecx = (uintptr_t)((((struct o_1031c756_v163 *)ecx) + (1)));
        edx = 0xf0u;
    }
    g_103d29d8 = (struct o_n22911 *)((struct o_1031ca4e_v104 *)edi);
    eax = (uintptr_t)(&((struct o_1031ca4e_v104 *)edi)->p_2018);
L_1031cbea:;
    if ((uint32_t)ecx >= (uint32_t)eax)
    {
        cf = (uint32_t)ecx < (uint32_t)eax;
        goto L_1031cbfa;
    }
    if (((struct o_1031ca4e_v162 *)ecx)->a_0[0].f_0 == 0xffffffffu)
    {
        goto L_1031cbf8;
    }
    ecx = ecx + 8u;
    goto L_1031cbea;
L_1031cbf8:;
    cf = (uint32_t)ecx < (uint32_t)eax;
L_1031cbfa:;
    t14 = (struct o_1031ca4e_v173 *)XI_NARROW((-cf) & (uint32_t)ecx);
    ((struct o_1031ca4e_v104 *)edi)->f_c = (struct o_1031ca4e_v109 *)t14;
    ((struct o_1031ca4e_v127 *)esi)->a_4[0].f_4 = (uint8_t)((uint8_t)arg1);
    ((struct o_1031ca4e_v104 *)edi)->f_8 = (struct o_1031c756_v163 *)((struct o_1031ca4e_v142 *)ebx);
    ((struct o_1031ca4e_v142 *)ebx)->a_0[0].f_0 = (uint32_t)(((struct o_1031ca4e_v142 *)ebx)->a_0[0].f_0 - (uint32_t)arg1);
    ((struct o_1031ca4e_v127 *)esi)->a_4[0].f_0 = (uint32_t)(((struct o_1031ca4e_v127 *)esi)->a_4[0].f_0 - (uint32_t)arg1);
    t15 = (uintptr_t)(((unsigned char *)((struct o_1031ca4e_v127 *)esi) + XI_BY(0x8, 0xc) + ((int32_t)((uint32_t)arg1))));
    ((struct o_1031ca4e_v127 *)esi)->f_0 = t15;
    eax = (uintptr_t)(&((struct o_1031ca4e_v127 *)esi)->a_4[0].p_fc);
    goto L_1031cc51;
L_1031cc1d:;
    *out_eax = (uintptr_t)(&g_103d09b8);
    t16 = ((struct o_1031ca4e_v207 *)(XI_AT(-28) free_old_sbh_new_region_1031c756(0u, (void *)ecx, (*out_eax), reg_ebp, reg_ebx, reg_edi, edx, reg_esi, reg_ebp, reg_edi, (struct o_1031c756_10 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t17 = (uint32_t)(*out_edx);
    if (t16 == 0)
    {
        edx = t17;
        goto L_1031cc4f;
    }
    eax = (uintptr_t)t16;
    t18 = ((struct o_1031ca4e_v207 *)eax)->f_10;
    t18->a_8[0].f_0 = (uint8_t)((uint8_t)arg1);
    g_103d29d8 = (struct o_n22911 *)((struct o_1031ca4e_v207 *)eax);
    t19 = (uintptr_t)(&t18->a_8[(int32_t)((uint32_t)arg1)]);
    t18->f_0 = t19;
    t18->f_4 = (uint32_t)(0xf0u - (uint32_t)arg1);
    ((struct o_1031ca4e_v207 *)eax)->a_18[0].f_0 = (uint32_t)(((struct o_1031ca4e_v207 *)eax)->a_18[0].f_0 - ((uint8_t)arg1));
    eax = (uintptr_t)(&t18->p_100);
    edx = (uint8_t)arg1;
    goto L_1031cc51;
L_1031cc4f:;
    eax = 0u;
    goto L_1031cc51;
    return 0u;
}

#undef l_14
#undef l_18

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_old_sbh_alloc_block_1031ca4e(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) free_old_sbh_alloc_block_1031ca4e((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
