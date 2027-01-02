/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c5b02 */
#define XI_TYPED
#include "png_handle_pHYs_102c5b02.h"
#include "png_crc_finish_102c45b9.h"
#include "png_crc_read_102c4595.h"
#include "png_error_102bc97e.h"
#include "png_get_uint_32_102c453c.h"
#include "png_set_pHYs_102c8432.h"
#include "png_warning_102bca0a.h"

void png_handle_pHYs(uint32_t pnx_entry, void *self, struct o_102c49bf_v210 *arg1, struct o_102c5b02_3 *arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_102bd511_v836 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_102bd511_v836 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint8_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    uintptr_t l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_102bd511_v836 l_10;
    struct o_102bd511_v836 l_c;
    uint8_t l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_1c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    void *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102c5b17;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_1c = l_1c;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102c5b24;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_1c = l_1c;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102c5b2a;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_1c = l_1c;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102c5b2f;
        case 5:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102c5b43;
        case 6:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102c5b47;
        case 7:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102c5b4e;
        case 8:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102c5b52;
        case 9:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102c5b58;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_1c = l_1c;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102c5b5f;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_1c = l_1c;
            goto E_102c5b7a;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_1c = l_1c;
            goto E_102c5b9f;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    if ((uint32_t)arg1->f_68 & 1u)
    {
        eax = arg1->f_68;
        goto L_102c5b43;
    }
    eax = arg1->f_68;
E_102c5b17:;
    l_1c = (uintptr_t)(&g_103c905c);
    l_20.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-36) png_error(0u, 0u, (*out_ebp), reg_ebx, (*out_edi), in_edx, (*out_esi), (struct o_102bc97e_7 *)reg_ebx, (*out_edi), (struct o_102bc97e_9 *)(*out_esi), (struct o_102bc97e_11 *)arg1, (struct o_102bc97e_9 *)(&g_103c905c), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    ecx = (uintptr_t)(&g_103c905c);
    edx = t2;
L_102c5b24:;
E_102c5b24:;
    if (arg3 == 9u)
    {
        goto L_102c5b5f;
    }
E_102c5b2a:;
    l_1c = (uintptr_t)(&g_103c9040);
    loc_1c = (uintptr_t)(&g_103c9040);
L_102c5b2f:;
E_102c5b2f:;
    l_20.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t3 = (XI_AT(-36) png_warning(0u, (uintptr_t)arg1, (struct o_102bc97e_v108 *)((struct o_102bcc5f_17 *)loc_1c), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t4 = (uintptr_t)((void *)(*out_ecx));
    t5 = (*out_edx);
    l_24.f_0 = arg3;
    l_28.f_0 = (uintptr_t)arg1;
    {
        l_20.f_0 = (uintptr_t)arg1;
        l_1c = l_1c;
        l_18.f_0 = in_edi;
        (XI_AT(-44) png_crc_finish(0u, ((void *)(*out_ecx)), (struct o_102c45b9_2 *)arg1, arg3, (*out_eax), reg_ebx, (*out_edi), t5, (*out_esi), reg_ebx, (*out_edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
L_102c5b9f:;
E_102c5b9f:;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_ebp = l_4.f_0;
    return;
L_102c5b43:;
E_102c5b43:;
    if (((uint32_t)eax & 4u) == 0u)
    {
        goto L_102c5b4e;
    }
E_102c5b47:;
    l_1c = (uintptr_t)(&g_103c9028);
    ecx = (uintptr_t)self;
    edx = in_edx;
    loc_1c = (uintptr_t)(&g_103c9028);
    goto L_102c5b2f;
L_102c5b4e:;
E_102c5b4e:;
    if (arg2 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_102c5b24;
    }
E_102c5b52:;
    if ((arg2->f_8_1 & 0x80u) == 0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_102c5b24;
    }
E_102c5b58:;
    l_1c = (uintptr_t)(&g_103c9010);
    ecx = (uintptr_t)self;
    edx = in_edx;
    loc_1c = (uintptr_t)(&g_103c9010);
    goto L_102c5b2f;
L_102c5b5f:;
E_102c5b5f:;
    l_1c = 9u;
    l_20.f_0 = (uintptr_t)(&l_10);
    l_24.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)(&l_10);
    *out_ecx = (uintptr_t)((void *)ecx);
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t6 = ((XI_AT(-40) png_crc_read((struct o_102c4595_0 *)arg1, (uintptr_t)(&l_10), 9u, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t7 = ((void *)(*out_ecx));
    t8 = (*out_edx);
    l_28.f_0 = 0u;
    l_2c.f_0 = (uintptr_t)arg1;
    *out_ecx = (uintptr_t)t7;
    {
        l_24.f_0 = (uintptr_t)arg1;
        l_20.f_0 = (uintptr_t)(&l_10);
        l_1c = 9u;
        t9 = (XI_AT(-48) png_crc_finish(0u, ((void *)(*out_ecx)), (struct o_102c45b9_2 *)arg1, 0u, (*out_eax), reg_ebx, (*out_edi), t8, (*out_esi), reg_ebx, (*out_edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (t9 == 0)
    {
        ecx = t10;
        edx = t11;
    E_102c5b7a:;
        t12 = l_8;
        l_1c = t12;
        l_20.f_0 = (uintptr_t)(&l_c);
        *out_eax = (uintptr_t)(&l_c);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t13 = (png_get_uint_32((struct o_102c453c_0 *)(&l_c), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
        }
        t14 = (*out_edx);
        l_20.f_0 = t13;
        l_24.f_0 = (uintptr_t)(&l_10);
        *out_eax = (uintptr_t)(&l_10);
        *out_edx = t14;
        {
            pnx_callee_eax = (*out_eax);
            t15 = (png_get_uint_32((struct o_102c453c_0 *)(&l_10), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
        }
        t16 = (*out_edx);
        l_24.f_0 = t15;
        l_28.f_0 = (uintptr_t)arg2;
        l_2c.f_0 = (uintptr_t)arg1;
        png_set_pHYs((uintptr_t)arg1, (struct o_102c8432_1 *)arg2, (uint32_t)t15, l_20.f_0, l_1c);
    }
    goto L_102c5b9f;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_handle_pHYs(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a10) png_handle_pHYs(((a0) == 0x102c5b17u ? 1u : (a0) == 0x102c5b24u ? 2u : (a0) == 0x102c5b2au ? 3u : (a0) == 0x102c5b2fu ? 4u : (a0) == 0x102c5b43u ? 5u : (a0) == 0x102c5b47u ? 6u : (a0) == 0x102c5b4eu ? 7u : (a0) == 0x102c5b52u ? 8u : (a0) == 0x102c5b58u ? 9u : (a0) == 0x102c5b5fu ? 10u : (a0) == 0x102c5b7au ? 11u : (a0) == 0x102c5b9fu ? 12u : 0u), (void *)(uintptr_t)(a1), (struct o_102c49bf_v210 *)(uintptr_t)(a2), (struct o_102c5b02_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
