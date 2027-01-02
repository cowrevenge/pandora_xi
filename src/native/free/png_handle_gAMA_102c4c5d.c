/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c4c5d */
#define XI_TYPED
#include "png_handle_gAMA_102c4c5d.h"
#include "png_crc_finish_102c45b9.h"
#include "png_crc_read_102c4595.h"
#include "png_error_102bc97e.h"
#include "png_get_uint_32_102c453c.h"
#include "png_set_gAMA_102c7f2d.h"
#include "png_set_gAMA_fixed_102c7fa7.h"
#include "png_warning_102bca0a.h"

/* not converted yet: fn_10314d95 */
#ifdef XI_JUDGE32
#include "fn_10314d95_10314d95.h"
#ifdef XI_STACK
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t fn_10314d95(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10314d95(sp, ...) (fn_10314d95)(__VA_ARGS__)
#endif
void png_handle_gAMA(uint32_t pnx_entry, void *self, struct o_102c4c5d_2 *arg1, struct o_102c4c5d_3 *arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_n23384 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_102bd511_v836 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_n23384 l_18;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_102bd511_v836 arg_at_4;
    arg_at_4.f_0 = (uint32_t)(uintptr_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d20;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    void *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c4c70;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_14 = (uintptr_t)(*(&l_18.f_4));
            goto E_102c4c7b;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_14 = (uintptr_t)(*(&l_18.f_4));
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c4c7d;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_14 = (uintptr_t)(*(&l_18.f_4));
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c4c83;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_14 = (uintptr_t)(*(&l_18.f_4));
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c4c88;
        case 6:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c4c9f;
        case 7:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c4ca3;
        case 8:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c4caa;
        case 9:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c4cae;
        case 10:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c4cbb;
        case 11:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c4cbf;
        case 12:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c4cc6;
        case 13:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c4ccb;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_14 = (uintptr_t)(*(&l_18.f_4));
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c4cd2;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_14 = (uintptr_t)(*(&l_18.f_4));
            goto E_102c4ced;
        case 16:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_102c4d00;
        case 17:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_102c4d0f;
        case 18:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_102c4d15;
        case 19:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_102c4d1d;
        case 20:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_102c4d25;
        case 21:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_102c4d45;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_14 = (uintptr_t)(*(&l_18.f_4));
            goto E_102c4d6b;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    if ((uint32_t)arg1->f_68 & 1u)
    {
        eax = arg1->f_68;
        goto L_102c4c9f;
    }
    eax = arg1->f_68;
E_102c4c70:;
    *(&l_18.f_4) = (struct o_102bcc5f_17 *)(&g_103c8a0c);
    l_18.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-28) png_error(0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), in_edx, (*out_esi), (struct o_102bc97e_7 *)(*out_ebx), (*out_edi), (struct o_102bc97e_9 *)(*out_esi), (struct o_102bc97e_11 *)arg1, (struct o_102bc97e_9 *)(&g_103c8a0c), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    loc_14 = (uintptr_t)(&g_103c8a0c);
L_102c4c7b:;
E_102c4c7b:;
    ecx = (uintptr_t)((void *)loc_14);
    loc_4 = l_4.f_0;
    loc_8 = l_8.f_0;
    loc_c = l_c.f_0;
    loc_10 = l_10.f_0;
L_102c4c7d:;
E_102c4c7d:;
    if (arg_0xc == 4u)
    {
        goto L_102c4cd2;
    }
E_102c4c83:;
    *(&l_18.f_4) = (struct o_102bcc5f_17 *)(&g_103c89f0);
    loc_14 = (uintptr_t)(&g_103c89f0);
L_102c4c88:;
E_102c4c88:;
    l_18.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t5 = (XI_AT(-28) png_warning(0u, (uintptr_t)arg1, (struct o_102bc97e_v108 *)((struct o_102bcc5f_17 *)loc_14), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t6 = (uintptr_t)((void *)(*out_ecx));
    t7 = (*out_edx);
    t8 = arg_0xc;
    l_1c.f_0 = t8;
    l_20.f_0 = (uintptr_t)arg1;
    {
        l_18.f_0 = (uintptr_t)arg1;
        *(&l_18.f_4) = *(&l_18.f_4);
        l_10.f_0 = l_10.f_0;
        (XI_AT(-36) png_crc_finish(0u, ((void *)(*out_ecx)), (struct o_102c45b9_2 *)arg1, t8, (*out_eax), (*out_ebx), (*out_edi), t7, (*out_esi), (*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
L_102c4d6b:;
E_102c4d6b:;
    *out_ebx = l_8.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_4.f_0;
    return;
L_102c4c9f:;
E_102c4c9f:;
    if (((uint32_t)eax & 4u) == 0u)
    {
        goto L_102c4caa;
    }
E_102c4ca3:;
    *(&l_18.f_4) = (struct o_102bcc5f_17 *)(&g_103c89d8);
    ecx = (uintptr_t)self;
    edx = in_edx;
    loc_4 = in_ebp;
    loc_8 = in_ebx;
    loc_c = in_esi;
    loc_10 = in_edi;
    loc_14 = (uintptr_t)(&g_103c89d8);
    goto L_102c4c88;
L_102c4caa:;
E_102c4caa:;
    if (((uint32_t)eax & 2u) == 0u)
    {
        goto L_102c4cbb;
    }
E_102c4cae:;
    *(&l_18.f_4) = (struct o_102bcc5f_17 *)(&g_103c89c0);
    l_18.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_edx = in_edx;
    t3 = (XI_AT(-28) png_warning(0u, (uintptr_t)arg1, (struct o_102bc97e_v108 *)(&g_103c89c0), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    loc_14 = (uintptr_t)(&g_103c89c0);
    goto L_102c4c7b;
L_102c4cbb:;
E_102c4cbb:;
    if (arg2 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        loc_4 = in_ebp;
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_102c4c7d;
    }
E_102c4cbf:;
    if (!((uint32_t)arg2->f_8_4 & 1u))
    {
        eax = arg2->f_8_4;
        ecx = (uintptr_t)self;
        edx = in_edx;
        loc_4 = in_ebp;
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_102c4c7d;
    }
    eax = arg2->f_8_4;
E_102c4cc6:;
    if ((((uint32_t)eax >> 8u) & 8u) != 0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        loc_4 = in_ebp;
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_102c4c7d;
    }
E_102c4ccb:;
    *(&l_18.f_4) = (struct o_102bcc5f_17 *)(&g_103c89a8);
    ecx = (uintptr_t)self;
    edx = in_edx;
    loc_4 = in_ebp;
    loc_8 = in_ebx;
    loc_c = in_esi;
    loc_10 = in_edi;
    loc_14 = (uintptr_t)(&g_103c89a8);
    goto L_102c4c88;
L_102c4cd2:;
E_102c4cd2:;
    *(&l_18.f_4) = (struct o_102bcc5f_17 *)(intptr_t)4u;
    l_18.f_0 = (uintptr_t)(&arg_at_4);
    l_1c.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_ecx = (uintptr_t)((void *)ecx);
    {
        l_10.f_0 = loc_10;
        l_c.f_0 = loc_c;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t9 = ((XI_AT(-32) png_crc_read((struct o_102c4595_0 *)arg1, (uintptr_t)(&arg_at_4), 4u, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t10 = ((void *)(*out_ecx));
    t11 = (*out_edx);
    l_20.f_0 = 0u;
    l_24.f_0 = (uintptr_t)arg1;
    *out_ecx = (uintptr_t)t10;
    {
        l_1c.f_0 = (uintptr_t)arg1;
        l_18.f_0 = (uintptr_t)(&arg_at_4);
        *(&l_18.f_4) = (struct o_102bcc5f_17 *)(intptr_t)4u;
        t12 = (XI_AT(-40) png_crc_finish(0u, ((void *)(*out_ecx)), (struct o_102c45b9_2 *)arg1, 0u, (*out_eax), (*out_ebx), (*out_edi), t11, (*out_esi), (*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 == 0)
    {
        ecx = t13;
        edx = t14;
    E_102c4ced:;
        *(&l_18.f_4) = (struct o_102bcc5f_17 *)(&arg_at_4);
        *out_eax = (uintptr_t)(&arg_at_4);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t15 = (png_get_uint_32((struct o_102c453c_0 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
        }
        t16 = (*out_edx);
        arg_0xc = t15;
        if (t15 != 0)
        {
            eax = t15;
            edx = t16;
            edi = t15;
        E_102c4d0f:;
            if ((arg2->f_9_1 & 8u) == 0u)
            {
                goto L_102c4d45;
            }
        E_102c4d15:;
            if (((int32_t)edi) < 45000)
            {
                goto L_102c4d25;
            }
        E_102c4d1d:;
            if (((int32_t)edi) <= 46000)
            {
                goto L_102c4d45;
            }
        L_102c4d25:;
        E_102c4d25:;
            *(&l_18.f_4) = (struct o_102bcc5f_17 *)(&g_103c894c);
            l_18.f_0 = (uintptr_t)arg1;
            *out_eax = eax;
            *out_ecx = (uintptr_t)(&arg_at_4);
            *out_edx = edx;
            t17 = (XI_AT(-28) png_warning(0u, (uintptr_t)arg1, (struct o_102bc97e_v108 *)(&g_103c894c), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
            t18 = (*out_ecx);
            t19 = (*out_edx);
            l_1c.f_0 = edi;
            l_20.f_0 = (uintptr_t)(&g_103c8934);
            l_24.f_0 = (uintptr_t)(&g_103d03e0);
            *out_ebx = (uintptr_t)arg2;
            {
                l_1c.f_0 = edi;
                l_18.f_0 = (uintptr_t)arg1;
                *(&l_18.f_4) = (struct o_102bcc5f_17 *)(&g_103c894c);
                ((uint32_t)fn_10314d95(-40, (*out_ecx), (uintptr_t)(&g_103d03e0), (uintptr_t)(&g_103c8934), (*out_ebx), (*out_edi), t19, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103d03e0), (uintptr_t)(&g_103c8934)));
            }
        }
        else
        {
            eax = t15;
            edx = t16;
        E_102c4d00:;
            *(&l_18.f_4) = (struct o_102bcc5f_17 *)(&g_103c8984);
            l_18.f_0 = (uintptr_t)arg1;
            (XI_AT(-28) png_warning(0u, (uintptr_t)arg1, (struct o_102bc97e_v108 *)(&g_103c8984), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
        }
    }
    goto L_102c4d6b;
L_102c4d45:;
E_102c4d45:;
    *(&l_18.f_4) = (struct o_102bcc5f_17 *)(&arg_at_4);
    l_18.f_0 = (uintptr_t)(&arg_at_4);
    d20 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0xc)) * ((double)g_1032c140));
    arg1->f_15c = (float)((float)d20);
    *(double *)((unsigned char *)&l_18) = (double)d20;
    l_1c.f_0 = (uintptr_t)arg2;
    l_20.f_0 = (uintptr_t)arg1;
    *out_ecx = (uintptr_t)(&arg_at_4);
    *out_edx = edx;
    t21 = ((XI_AT(-36) png_set_gAMA((void *)((struct o_102bd511_v836 *)(*out_ecx)), (struct o_102bcafa_1 *)arg1, (struct o_102c7f2d_2 *)arg2, eax, (*out_edx), (*out_esi), 0u, xi_as_f32(cow_dlo(d20)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx, 0u)), pnx_callee_eax);
    t22 = (uintptr_t)((void *)(*out_ecx));
    t23 = (*out_edx);
    l_24.f_0 = edi;
    l_28.f_0 = (uintptr_t)arg2;
    l_2c.f_0 = (uintptr_t)arg1;
    ((XI_AT(-48) png_set_gAMA_fixed(0u, ((void *)(*out_ecx)), (struct o_102bcafa_1 *)arg1, (struct o_102c7f2d_2 *)arg2, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), edi, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    goto L_102c4d6b;
    return;
}

#undef fn_10314d95
#undef arg_at_4
#undef l_10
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
#define png_handle_gAMA(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a10) png_handle_gAMA(((a0) == 0x102c4c70u ? 1u : (a0) == 0x102c4c7bu ? 2u : (a0) == 0x102c4c7du ? 3u : (a0) == 0x102c4c83u ? 4u : (a0) == 0x102c4c88u ? 5u : (a0) == 0x102c4c9fu ? 6u : (a0) == 0x102c4ca3u ? 7u : (a0) == 0x102c4caau ? 8u : (a0) == 0x102c4caeu ? 9u : (a0) == 0x102c4cbbu ? 10u : (a0) == 0x102c4cbfu ? 11u : (a0) == 0x102c4cc6u ? 12u : (a0) == 0x102c4ccbu ? 13u : (a0) == 0x102c4cd2u ? 14u : (a0) == 0x102c4cedu ? 15u : (a0) == 0x102c4d00u ? 16u : (a0) == 0x102c4d0fu ? 17u : (a0) == 0x102c4d15u ? 18u : (a0) == 0x102c4d1du ? 19u : (a0) == 0x102c4d25u ? 20u : (a0) == 0x102c4d45u ? 21u : (a0) == 0x102c4d6bu ? 22u : 0u), (void *)(uintptr_t)(a1), (struct o_102c4c5d_2 *)(uintptr_t)(a2), (struct o_102c4c5d_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
