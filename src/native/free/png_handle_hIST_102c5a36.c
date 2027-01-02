/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c5a36 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "png_handle_hIST_102c5a36.h"
#include "png_crc_finish_102c45b9.h"
#include "png_crc_read_102c4595.h"
#include "png_error_102bc97e.h"
#include "png_get_uint_16_102c4582.h"
#include "png_set_hIST_102c801d.h"
#include "png_warning_102bca0a.h"

void png_handle_hIST(uint32_t pnx_entry, void *self, struct o_102c5a36_2 *arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_220 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-544)))
#define l_21c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-540)))
#define l_218 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-536)))
#define l_214 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-532)))
#define l_210 (*(struct o_102bcc5f_17 **)(uintptr_t)(xi_my + (-528)))
#define l_20c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-524)))
#define l_208 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-520)))
#define l_204 (*(struct o_102c801d_4 *)(uintptr_t)(xi_my + (-516)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_c (*(struct o_n23386 *)(uintptr_t)(xi_my + (12)))
#else
    struct o_10005a40_v6732 l_220;
    struct o_10005a40_v6732 l_21c;
    struct o_10005a40_v6732 l_218;
    struct o_10005a40_v6732 l_214;
    struct o_102bcc5f_17 *l_210;
    struct o_10005a40_v6146 l_20c;
    struct o_10005a40_v6732 l_208;
    struct o_102c801d_4 l_204;
    struct o_10005a40_v6732 l_4;
    struct o_n23386 arg_at_c;
    *(uint32_t *)((unsigned char *)&arg_at_c) = (uint32_t)arg_0xc;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_208;
    uintptr_t loc_20c;
    uintptr_t loc_210;
    uintptr_t loc_4;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    void *t6;
    uintptr_t t7;
    uintptr_t t8;
    void *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20c.f_0;
            in_esi = l_208.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_20c.f_0;
            *out_esi = l_208.f_0;
            goto E_102c5a4b;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            goto E_102c5a56;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            loc_210 = (uintptr_t)l_210;
            loc_20c = l_20c.f_0;
            loc_208 = l_208.f_0;
            loc_4 = l_4.f_0;
            goto E_102c5a58;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            loc_210 = (uintptr_t)l_210;
            loc_20c = l_20c.f_0;
            loc_208 = l_208.f_0;
            loc_4 = l_4.f_0;
            goto E_102c5a6d;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            loc_210 = (uintptr_t)l_210;
            loc_20c = l_20c.f_0;
            loc_208 = l_208.f_0;
            loc_4 = l_4.f_0;
            goto E_102c5a72;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            goto E_102c5a78;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            goto E_102c5a81;
        case 8:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20c.f_0;
            in_esi = l_208.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_20c.f_0;
            *out_esi = l_208.f_0;
            goto E_102c5a86;
        case 9:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20c.f_0;
            in_esi = l_208.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_20c.f_0;
            *out_esi = l_208.f_0;
            goto E_102c5a8a;
        case 10:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20c.f_0;
            in_esi = l_208.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_20c.f_0;
            *out_esi = l_208.f_0;
            goto E_102c5a91;
        case 11:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20c.f_0;
            in_esi = l_208.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_20c.f_0;
            *out_esi = l_208.f_0;
            goto E_102c5a95;
        case 12:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20c.f_0;
            in_esi = l_208.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_20c.f_0;
            *out_esi = l_208.f_0;
            goto E_102c5a9c;
        case 13:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20c.f_0;
            in_esi = l_208.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_20c.f_0;
            *out_esi = l_208.f_0;
            goto E_102c5aa3;
        case 14:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20c.f_0;
            in_esi = l_208.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_20c.f_0;
            *out_esi = l_208.f_0;
            goto E_102c5aa9;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            loc_210 = (uintptr_t)l_210;
            loc_20c = l_20c.f_0;
            loc_208 = l_208.f_0;
            loc_4 = l_4.f_0;
            goto E_102c5ab0;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_210 = (uintptr_t)l_210;
            loc_20c = l_20c.f_0;
            loc_208 = l_208.f_0;
            loc_4 = l_4.f_0;
            goto E_102c5ab7;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102c5ac3;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102c5acc;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_210 = (uintptr_t)l_210;
            loc_20c = l_20c.f_0;
            loc_208 = l_208.f_0;
            loc_4 = l_4.f_0;
            goto E_102c5adc;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102c5ae4;
        case 21:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102c5aeb;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102c5afb;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_210 = (uintptr_t)l_210;
            goto E_102c5afe;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_208.f_0 = in_esi;
    l_20c.f_0 = in_edi;
    if ((uint32_t)arg1->f_68 & 1u)
    {
        eax = arg1->f_68;
        goto L_102c5a86;
    }
    eax = arg1->f_68;
E_102c5a4b:;
    l_210 = (struct o_102bcc5f_17 *)(&g_103c8ff4);
    l_214.f_0 = (uintptr_t)arg1;
    {
        l_20c.f_0 = in_edi;
        l_208.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-536) png_error(0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), in_edx, (*out_esi), (struct o_102bc97e_7 *)(*out_ebx), (*out_edi), (struct o_102bc97e_9 *)(*out_esi), (struct o_102bc97e_11 *)arg1, (struct o_102bc97e_9 *)(&g_103c8ff4), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    }
E_102c5a56:;
    ecx = (uintptr_t)(&g_103c8ff4);
    loc_4 = l_4.f_0;
    loc_208 = l_208.f_0;
    loc_20c = l_20c.f_0;
L_102c5a58:;
E_102c5a58:;
    t1 = (uint32_t)arg_0xc - ((uint32_t)(((int32_t)arg_0xc) >> 0x1fu));
    if (((uint32_t)(((int32_t)t1) >> 1u)) == arg1->f_118)
    {
        eax = arg1->f_118;
        edx = (uint32_t)(((int32_t)arg_0xc) >> 0x1fu);
        edi = (uint32_t)(((int32_t)t1) >> 1u);
        goto L_102c5ab0;
    }
    eax = arg1->f_118;
    edx = (uint32_t)(((int32_t)arg_0xc) >> 0x1fu);
E_102c5a6d:;
    l_210 = (struct o_102bcc5f_17 *)(&g_103c8fd8);
    loc_210 = (uintptr_t)(&g_103c8fd8);
L_102c5a72:;
E_102c5a72:;
    l_214.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t2 = (XI_AT(-536) png_warning(0u, (uintptr_t)arg1, (struct o_102bc97e_v108 *)((struct o_102bcc5f_17 *)loc_210), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_102c5a78:;
    t5 = arg_0xc;
    l_218.f_0 = t5;
    l_21c.f_0 = (uintptr_t)arg1;
    {
        l_214.f_0 = l_214.f_0;
        l_210 = l_210;
        l_20c.f_0 = l_20c.f_0;
        (XI_AT(-544) png_crc_finish(0u, ((void *)(*out_ecx)), (struct o_102c45b9_2 *)arg1, t5, (*out_eax), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
E_102c5a81:;
    ebx = in_ebx;
L_102c5afe:;
E_102c5afe:;
    *out_ebx = ebx;
    *out_esi = l_208.f_0;
    *out_edi = l_20c.f_0;
    *out_ebp = l_4.f_0;
    return;
L_102c5a86:;
E_102c5a86:;
    if (((uint32_t)eax & 4u) == 0u)
    {
        goto L_102c5a91;
    }
E_102c5a8a:;
    l_210 = (struct o_102bcc5f_17 *)(&g_103c8fc0);
    ecx = (uintptr_t)self;
    edx = in_edx;
    loc_4 = in_ebp;
    loc_208 = in_esi;
    loc_20c = in_edi;
    loc_210 = (uintptr_t)(&g_103c8fc0);
    goto L_102c5a72;
L_102c5a91:;
E_102c5a91:;
    if (((uint32_t)eax & 2u) != 0u)
    {
        goto L_102c5a9c;
    }
E_102c5a95:;
    l_210 = (struct o_102bcc5f_17 *)(&g_103c8fa4);
    ecx = (uintptr_t)self;
    edx = in_edx;
    loc_4 = in_ebp;
    loc_208 = in_esi;
    loc_20c = in_edi;
    loc_210 = (uintptr_t)(&g_103c8fa4);
    goto L_102c5a72;
L_102c5a9c:;
E_102c5a9c:;
    if (arg2 == 0)
    {
        ecx = (uintptr_t)self;
        loc_4 = in_ebp;
        loc_208 = in_esi;
        loc_20c = in_edi;
        goto L_102c5a58;
    }
E_102c5aa3:;
    if ((((struct o_102c5728_3 *)arg2)->f_8_1 & 0x40u) == 0u)
    {
        ecx = (uintptr_t)self;
        loc_4 = in_ebp;
        loc_208 = in_esi;
        loc_20c = in_edi;
        goto L_102c5a58;
    }
E_102c5aa9:;
    l_210 = (struct o_102bcc5f_17 *)(&g_103c8f8c);
    eax = arg2;
    ecx = (uintptr_t)self;
    edx = in_edx;
    loc_4 = in_ebp;
    loc_208 = in_esi;
    loc_20c = in_edi;
    loc_210 = (uintptr_t)(&g_103c8f8c);
    goto L_102c5a72;
L_102c5ab0:;
E_102c5ab0:;
    l_210 = ((struct o_102bcc5f_17 *)in_ebx);
    if (((int32_t)edi) <= 0)
    {
        loc_210 = (uintptr_t)((struct o_102bcc5f_17 *)in_ebx);
        goto L_102c5adc;
    }
    ebx = 0u;
    loc_210 = (uintptr_t)((struct o_102bcc5f_17 *)in_ebx);
L_102c5ab7:;
E_102c5ab7:;
    l_214.f_0 = 2u;
    l_218.f_0 = (uintptr_t)(((struct o_102bc97e_9 *)&arg_at_c.p_2));
    l_21c.f_0 = (uintptr_t)arg1;
    *out_ecx = (uintptr_t)((void *)ecx);
    {
        l_210 = ((struct o_102bcc5f_17 *)loc_210);
        l_20c.f_0 = loc_20c;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        ((XI_AT(-544) png_crc_read((struct o_102c4595_0 *)arg1, (uintptr_t)(((struct o_102bc97e_9 *)&arg_at_c.p_2)), 2u, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t6 = ((void *)(*out_ecx));
    t7 = (*out_edx);
    ecx = (uintptr_t)t6;
    edx = t7;
E_102c5ac3:;
    l_220.f_0 = (uintptr_t)(((struct o_102bc97e_9 *)&arg_at_c.p_2));
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t8 = png_get_uint_16((uintptr_t)(((struct o_102bc97e_9 *)&arg_at_c.p_2)), (*out_edx), (uintptr_t)(((struct o_102bc97e_9 *)&arg_at_c.p_2)));
    t9 = ((void *)(*out_ecx));
    t10 = (*out_edx);
    eax = t8;
    ecx = (uintptr_t)t9;
    edx = t10;
E_102c5acc:;
    *(uint16_t *)((unsigned char *)&l_204 + ((int32_t)((uint32_t)ebx)) * XI_BY(2, 6)) = (uint16_t)((uint16_t)eax);
    if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)edi))
    {
        ebx = (uint32_t)ebx + 1u;
        loc_210 = (uintptr_t)l_210;
        loc_4 = l_4.f_0;
        loc_208 = l_208.f_0;
        loc_20c = l_20c.f_0;
        goto L_102c5ab7;
    }
    loc_210 = (uintptr_t)l_210;
    loc_4 = l_4.f_0;
    loc_208 = l_208.f_0;
    loc_20c = l_20c.f_0;
L_102c5adc:;
E_102c5adc:;
    l_214.f_0 = 0u;
    l_218.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    {
        l_210 = ((struct o_102bcc5f_17 *)loc_210);
        l_20c.f_0 = loc_20c;
        l_208.f_0 = loc_208;
        t11 = (XI_AT(-540) png_crc_finish(0u, ((void *)(*out_ecx)), (struct o_102c45b9_2 *)arg1, 0u, (*out_eax), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_102c5ae4:;
    if (eax != 0)
    {
        ebx = (uintptr_t)l_210;
    }
    else
    {
        ebx = (uintptr_t)l_210;
    E_102c5aeb:;
        l_210 = (struct o_102bcc5f_17 *)(&l_204);
        l_214.f_0 = arg2;
        l_218.f_0 = (uintptr_t)arg1;
        {
            l_20c.f_0 = l_20c.f_0;
            l_208.f_0 = l_208.f_0;
            ((XI_AT(-540) png_set_hIST(0u, 0, (struct o_102c801d_2 *)arg1, (struct o_102c801d_3 *)arg2, &l_204, (*out_eax), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
    E_102c5afb:;
    }
    goto L_102c5afe;
    return;
}

#undef arg_at_c
#undef l_204
#undef l_208
#undef l_20c
#undef l_210
#undef l_214
#undef l_218
#undef l_21c
#undef l_220
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_handle_hIST(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a11) png_handle_hIST(((a0) == 0x102c5a4bu ? 1u : (a0) == 0x102c5a56u ? 2u : (a0) == 0x102c5a58u ? 3u : (a0) == 0x102c5a6du ? 4u : (a0) == 0x102c5a72u ? 5u : (a0) == 0x102c5a78u ? 6u : (a0) == 0x102c5a81u ? 7u : (a0) == 0x102c5a86u ? 8u : (a0) == 0x102c5a8au ? 9u : (a0) == 0x102c5a91u ? 10u : (a0) == 0x102c5a95u ? 11u : (a0) == 0x102c5a9cu ? 12u : (a0) == 0x102c5aa3u ? 13u : (a0) == 0x102c5aa9u ? 14u : (a0) == 0x102c5ab0u ? 15u : (a0) == 0x102c5ab7u ? 16u : (a0) == 0x102c5ac3u ? 17u : (a0) == 0x102c5accu ? 18u : (a0) == 0x102c5adcu ? 19u : (a0) == 0x102c5ae4u ? 20u : (a0) == 0x102c5aebu ? 21u : (a0) == 0x102c5afbu ? 22u : (a0) == 0x102c5afeu ? 23u : 0u), (void *)(uintptr_t)(a1), (struct o_102c5a36_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
