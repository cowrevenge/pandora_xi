/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031d0ac */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_except_handler3_1031d0ac_1031d0ac.h"
#include "free_NLG_Notify_1031667e_1031667e.h"
#include "free_local_unwind2_103165ea_103165ea.h"

uint32_t free_except_handler3_1031d0ac(uint32_t pnx_entry, struct o_10005a40_v6916 *arg1, struct o_1031d0ac_2 *arg2, uintptr_t arg3, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, struct o_1031d0ac_10 *machine_ebp, struct o_1031d0ac_11 *machine_ebx, struct o_1031d0ac_12 *machine_edi, uintptr_t machine_esi, uintptr_t *out_df, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uint32_t in_fs_base)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_1031d0ac_10 **)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_n23448 *)(uintptr_t)(xi_my + (-12)))
#else
    _Alignas(16) unsigned char xi_block[168];
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_24 (*(struct o_1031d0ac_10 **)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_c (*(struct o_n23448 *)(uintptr_t)(xi_block + XI_BY(28, 56)))
#endif
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uintptr_t loc_4;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    struct o_1031d0ac_v156 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            in_ebp = ((struct o_n23447 *)&l_c.a_4[1])->f_0;
            *out_ebp = ((struct o_n23447 *)&l_c.a_4[1])->f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1031d0ca;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_4 = ((struct o_n23447 *)&l_c.a_4[1])->f_0;
            goto E_1031d0df;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_4 = ((struct o_n23447 *)&l_c.a_4[1])->f_0;
            goto E_1031d0e4;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_4 = ((struct o_n23447 *)&l_c.a_4[1])->f_0;
            goto E_1031d0ee;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            goto E_1031d100;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            goto E_1031d102;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_4 = ((struct o_n23447 *)&l_c.a_4[1])->f_0;
            goto E_1031d133;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            goto E_1031d13e;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_4 = ((struct o_n23447 *)&l_c.a_4[1])->f_0;
            goto E_1031d145;
        case 10:
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            in_ebp = ((struct o_n23447 *)&l_c.a_4[1])->f_0;
            *out_ebp = ((struct o_n23447 *)&l_c.a_4[1])->f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1031d14c;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_4 = ((struct o_n23447 *)&l_c.a_4[1])->f_0;
            goto E_1031d161;
        default:
            break;
    }
E_1031d0ac:;
    ((struct o_n23447 *)&l_c.a_4[1])->f_0 = in_ebp;
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    l_1c.f_0 = (uintptr_t)(((struct o_n23447 *)&l_c.a_4[1]));
    *out_df = 0;
    if ((arg1->f_4 & 6u) != 0u)
    {
    E_1031d14c:;
        l_20.f_0 = (uintptr_t)(((struct o_n23447 *)&l_c.a_4[1]));
        l_24 = (struct o_1031d0ac_10 *)(intptr_t)(int32_t)0xffffffffu;
        l_28.f_0 = (uintptr_t)arg2;
        *out_ebp = (uintptr_t)(((unsigned char *)arg2 + XI_BY(0x10, 0x20)));
        *out_edx = in_edx;
        XI_CALL_AT(-28, (uintptr_t)c_103165ea, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)arg2, (uintptr_t)0xffffffffu, (uintptr_t)(((struct o_n23447 *)&l_c.a_4[1])));
        t14 = (uint32_t)(*out_edx);
        eax = 1u;
        edx = t14;
        loc_4 = in_ebp;
        loc_10 = in_ebx;
        loc_14 = in_esi;
        loc_18 = in_edi;
    }
    else
    {
    E_1031d0ca:;
        l_c.f_0 = (uintptr_t)arg1;
        *(&l_c.a_4[0]) = arg3;
        *(uintptr_t *)((unsigned char *)arg2 - XI_BY(4, 8)) = (uintptr_t)(&l_c);
        eax = (uintptr_t)(&l_c);
        edx = in_edx;
        ebx = (uintptr_t)arg2;
        ebp = (uintptr_t)(((struct o_n23447 *)&l_c.a_4[1]));
        esi = *(uintptr_t *)((unsigned char *)arg2 + XI_BY(0xc, 0x18));
        edi = *(uintptr_t *)((unsigned char *)arg2 + XI_BY(0x8, 0x10));
        loc_4 = in_ebp;
        loc_10 = in_ebx;
        loc_14 = in_esi;
        loc_18 = in_edi;
    L_1031d0df:;
    E_1031d0df:;
        if (esi == 0xffffffffu)
        {
            goto L_1031d145;
        }
    E_1031d0e4:;
        if ((*(uintptr_t *)((unsigned char *)((struct o_1031d0ac_v108 *)edi) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)esi)) * XI_BY(12, 24))) == 0)
        {
            goto L_1031d133;
        }
        ecx = (uint32_t)esi * 3u;
    E_1031d0ee:;
        l_20.f_0 = esi;
        l_24 = ((struct o_1031d0ac_10 *)ebp);
        *out_eax = eax;
        *out_edx = edx;
        t1 = XI_CALL_AT(-28, (uintptr_t)((struct o_1031d0ac_v116 *)edi)->a_4[(int32_t)ecx], 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_1031d0ac_10 *)ebp), (uintptr_t)esi);
        t2 = (uint32_t)(*out_ecx);
        t3 = (*out_edx);
        if (t1 == 0)
        {
            eax = t1;
            edx = t3;
            ebx = (uintptr_t)l_24->f_c;
            ebp = (uintptr_t)l_24;
            esi = l_20.f_0;
            loc_4 = ((struct o_n23447 *)&l_c.a_4[1])->f_0;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
            goto L_1031d133;
        }
        eax = t1;
        ecx = t2;
        edx = t3;
        ebx = (uintptr_t)l_24->f_c;
        esi = l_20.f_0;
        sf = ((int32_t)t1) < 0;
    E_1031d100:;
        if (sf)
        {
            goto L_1031d13e;
        }
    E_1031d102:;
        l_20.f_0 = (uintptr_t)((struct o_1031d0ac_v127 *)ebx);
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t4 = ((struct o_1031d0ac_v127 *)ebx)->f_8;
        t5 = XI_CALL_AT(-20, (uintptr_t)c_103165a8, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)((struct o_1031d0ac_v127 *)ebx), (uintptr_t)(((struct o_n23447 *)&l_c.a_4[1])), (uintptr_t)l_18.f_0);
        t6 = (uint32_t)(*out_ecx);
        t7 = (*out_edx);
        l_20.f_0 = esi;
        l_24 = (struct o_1031d0ac_10 *)((struct o_1031d0ac_v127 *)ebx);
        *out_ebp = (uintptr_t)(&((struct o_1031d0ac_v127 *)ebx)->a_10[0]);
        *out_edx = t7;
        (XI_AT(-40) free_local_unwind2_103165ea((struct o_103165ea_0 *)((struct o_1031d0ac_v127 *)ebx), esi, (uintptr_t)((struct o_1031d0ac_v127 *)ebx), edi, edx, esi, 0, out_ecx, out_edx));
        t8 = (*out_edx);
        l_20.f_0 = 1u;
        *out_ebp = (uintptr_t)(&((struct o_1031d0ac_v127 *)ebx)->a_10[0]);
        *out_edx = t8;
        (free_NLG_Notify_1031667e((uint32_t)esi * 3u, (struct o_100030c0_v5 *)(intptr_t)1u), 0u);
        t9 = (uint32_t)(*out_ecx);
        t10 = (*out_edx);
        t11 = ((struct o_1031d0ac_v153 *)t4)->a_0[(int32_t)t9];
        ((struct o_1031d0ac_v127 *)ebx)->f_c = (struct o_1031d0ac_11 *)t11;
        *out_eax = (uintptr_t)t11;
        *out_edx = t10;
        t12 = XI_CALL_AT(-28, (uintptr_t)((struct o_1031d0ac_v153 *)t4)->a_8[(int32_t)t9], 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
        ebp = (uintptr_t)(&((struct o_1031d0ac_v127 *)ebx)->a_10[0]);
        loc_4 = ((struct o_n23447 *)&l_c.a_4[1])->f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
    L_1031d133:;
    E_1031d133:;
        esi = *(uintptr_t *)((unsigned char *)(((struct o_1031d0ac_v166 *)ebx)->f_8) + ((int32_t)((uint32_t)esi)) * XI_BY(12, 24));
        edi = ((struct o_1031d0ac_v166 *)ebx)->f_8;
        goto L_1031d0df;
    }
L_1031d161:;
E_1031d161:;
    *out_ebx = loc_10;
    *out_esi = loc_14;
    *out_edi = loc_18;
    *out_ebp = loc_4;
    *out_edx = edx;
    return (uint32_t)eax;
L_1031d13e:;
E_1031d13e:;
    eax = 0u;
    loc_4 = ((struct o_n23447 *)&l_c.a_4[1])->f_0;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    goto L_1031d161;
L_1031d145:;
E_1031d145:;
    eax = 1u;
    goto L_1031d161;
    return (uint32_t)eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_except_handler3_1031d0ac(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a14) free_except_handler3_1031d0ac(((a0) == 0x1031d0cau ? 1u : (a0) == 0x1031d0dfu ? 2u : (a0) == 0x1031d0e4u ? 3u : (a0) == 0x1031d0eeu ? 4u : (a0) == 0x1031d100u ? 5u : (a0) == 0x1031d102u ? 6u : (a0) == 0x1031d133u ? 7u : (a0) == 0x1031d13eu ? 8u : (a0) == 0x1031d145u ? 9u : (a0) == 0x1031d14cu ? 10u : (a0) == 0x1031d161u ? 11u : 0u), (struct o_10005a40_v6916 *)(uintptr_t)(a1), (struct o_1031d0ac_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (struct o_1031d0ac_10 *)(uintptr_t)(a10), (struct o_1031d0ac_11 *)(uintptr_t)(a11), (struct o_1031d0ac_12 *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (a23)))
