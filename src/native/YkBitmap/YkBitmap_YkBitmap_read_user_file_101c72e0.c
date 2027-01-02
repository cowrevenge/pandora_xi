/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c72e0 */
#define XI_TYPED
#include "YkBitmap_YkBitmap_read_user_file_101c72e0.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_FileMngSubmitPathKind1_101c4790.h"
#include "YkBitmap_YkBitmap_Free_101c7220.h"
#include "YkWndMapMain_fn_101c8c50_101c8c50.h"

uint32_t YkBitmap_YkBitmap_read_user_file(uint32_t pnx_entry, struct o_101c72e0_1 *self, uintptr_t arg1, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, struct o_101c72e0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100055a0_v3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100055a0_v3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_101c72e0_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101c72ef;
        case 2:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101c72f4;
        case 3:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_101c7313;
        case 4:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101c7321;
        case 5:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_101c732b;
        case 6:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101c7339;
        case 7:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101c737e;
        case 8:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101c7393;
        case 9:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_101c73a8;
        case 10:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101c73b3;
        default:
            break;
    }
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    if (self->f_c == 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = self->f_c;
    E_101c72ef:;
        {
            pnx_callee_edi = (*out_edi);
            *out_edx = in_edx;
            pnx_callee_esi = (*out_esi);
            (XI_AT(-28) YkBitmap_YkBitmap_Free((struct o_1010c990_v323 *)self, (*out_eax), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t1 = (uint32_t)(*out_edx);
        edx = t1;
    }
E_101c72f4:;
    l_1c.f_0 = 0u;
    l_20.f_0 = 0u;
    l_24.f_0 = 0xcu;
    l_28.f_0 = (uintptr_t)(&l_c);
    l_2c.f_0 = arg1;
    *out_eax = (uintptr_t)(&l_c);
    *out_edx = (uint32_t)edx;
    {
        *out_ecx = g_10662dcc;
        t2 = (XI_AT(-48) TextInputFiles_FileMngSubmitPathKind1((*out_eax), arg1, (uintptr_t)(&l_c), 0xcu, out_ecx, out_edx, 0u, 0u));
    }
    t3 = (*out_edx);
    if (((int32_t)t2) >= 0)
    {
        edx = t3;
        goto L_101c7321;
    }
E_101c7313:;
    *out_ebx = l_10.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    return 3u;
L_101c7321:;
E_101c7321:;
    if (l_c.f_0 == 0x5849424du)
    {
        goto L_101c7339;
    }
E_101c732b:;
    *out_ebx = l_10.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    return 1u;
L_101c7339:;
E_101c7339:;
    t4 = (uint16_t)(*((uint32_t *)((unsigned char *)&l_8.f_0 + 2)));
    t5 = l_8.f_0;
    self->f_8 = t4;
    self->f_4 = (uint32_t)((uint16_t)t5);
    t6 = ((uint32_t)t4 * ((uint16_t)t5)) * 4u;
    l_1c.f_0 = t6;
    *out_eax = (uint32_t)t4 * ((uint16_t)t5);
    {
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t7 = (XI_AT(-32) Allocator_Generic(XI_ROOM(t6), &pnx_callee_eax, out_ecx, out_edx));
    }
    t8 = (uint32_t)(*out_edx);
    self->f_c = t7;
    l_1c.f_0 = 0u;
    l_20.f_0 = 0xcu;
    l_24.f_0 = t6;
    l_28.f_0 = t7;
    l_2c.f_0 = arg1;
    *out_edx = t8;
    {
        *out_ecx = g_10662dcc;
        t9 = (XI_AT(-48) TextInputFiles_FileMngSubmitPathKind1((*out_eax), arg1, t7, t6, out_ecx, out_edx, 0xcu, 0u));
    }
    t10 = (*out_edx);
    if (((int32_t)t9) >= 0)
    {
        eax = t9;
        edx = t10;
        edi = t6;
        goto L_101c7393;
    }
    eax = t9;
    edx = t10;
E_101c737e:;
    {
        pnx_callee_edi = (*out_edi);
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        (XI_AT(-28) YkBitmap_YkBitmap_Free((struct o_1010c990_v323 *)self, (*out_eax), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_ebx = l_10.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    return 3u;
L_101c7393:;
E_101c7393:;
    l_1c.f_0 = edi;
    t11 = self->f_c;
    l_20.f_0 = t11;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t12 = (YkWndMapMain_fn_101c8c50(t11, edi, &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    }
    t13 = (*out_edx);
    if (l_4.f_0 != t12)
    {
        eax = t12;
        edx = t13;
        goto L_101c73b3;
    }
E_101c73a8:;
    *out_ebx = l_10.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    return 0u;
L_101c73b3:;
E_101c73b3:;
    {
        pnx_callee_edi = (*out_edi);
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        (XI_AT(-28) YkBitmap_YkBitmap_Free((struct o_1010c990_v323 *)self, (*out_eax), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_ebx = l_10.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    return 2u;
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
#define YkBitmap_YkBitmap_read_user_file(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a9) YkBitmap_YkBitmap_read_user_file(((a0) == 0x101c72efu ? 1u : (a0) == 0x101c72f4u ? 2u : (a0) == 0x101c7313u ? 3u : (a0) == 0x101c7321u ? 4u : (a0) == 0x101c732bu ? 5u : (a0) == 0x101c7339u ? 6u : (a0) == 0x101c737eu ? 7u : (a0) == 0x101c7393u ? 8u : (a0) == 0x101c73a8u ? 9u : (a0) == 0x101c73b3u ? 10u : 0u), (struct o_101c72e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_101c72e0_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
