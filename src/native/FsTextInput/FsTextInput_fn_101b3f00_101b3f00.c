/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b3f00 */
#define XI_TYPED
#include "FsTextInput_fn_101b3f00_101b3f00.h"
#include "TextInputFiles_HasPendingInput_101b7160.h"

uint32_t FsTextInput_fn_101b3f00(uint32_t pnx_entry, struct o_101b3f00_1 *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, struct o_101b3f00_1 *machine_ebx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_11c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_100f1f00_v251 *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_11c;
    struct o_100013c0_t3 l_118;
    struct o_10005a40_v6732 l_114;
    struct o_10005a40_v6732 l_110;
    struct o_100013c0_t3 l_10c;
    struct o_100013c0_t3 l_108;
    struct o_100013c0_t3 l_104;
    struct o_100f1f00_v251 l_100;
#endif
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t2;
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
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            in_edi = l_10c.f_0;
            in_esi = l_108.f_0;
            in_ebx = l_104.f_0;
            *out_ebx = l_104.f_0;
            *out_edi = l_10c.f_0;
            *out_esi = l_108.f_0;
            goto E_101b3f42;
        case 2:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_101b3f4d;
        case 3:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            in_edi = l_10c.f_0;
            in_esi = l_108.f_0;
            in_ebx = l_104.f_0;
            *out_ebx = l_104.f_0;
            *out_edi = l_10c.f_0;
            *out_esi = l_108.f_0;
            goto E_101b3f59;
        default:
            break;
    }
    l_104.f_0 = in_ebx;
    l_108.f_0 = in_esi;
    l_10c.f_0 = in_edi;
    t1 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_110.f_0 = t1;
    *out_eax = g_103d3c64;
    *out_ecx = t1;
    t2 = g_103d3c64;
    t3 = XI_CALL_AT(-268, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t1);
    t4 = (*out_ecx);
    l_110.f_0 = 0x100u;
    l_114.f_0 = (uintptr_t)(&l_100);
    l_118.f_0 = 8u;
    l_11c.f_0 = t3;
    *out_edx = (uintptr_t)(&l_100);
    t5 = XI_CALL_AT(-268, (uintptr_t)c_102bc888, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t3, (uintptr_t)8u, (uintptr_t)(&l_100), (uintptr_t)0x100u);
    t6 = (*out_edx);
    l_110.f_0 = t3;
    t7 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_114.f_0 = t7;
    *out_eax = g_103d3c64;
    *out_edx = t6;
    t8 = g_103d3c64;
    t9 = XI_CALL_AT(-268, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t7, (uintptr_t)t3);
    t10 = (*out_edx);
    if (((int32_t)t5) > 0)
    {
        edx = t10;
        goto L_101b3f59;
    }
    eax = t9;
    edx = t10;
E_101b3f42:;
    *out_edx = edx;
    t11 = TextInputFiles_HasPendingInput((struct o_101b7160_0 *)self, eax, out_ecx, out_edx);
    t12 = (*out_edx);
    if (((uint8_t)t11) != 0u)
    {
        edx = t12;
        goto L_101b3f59;
    }
    edx = t12;
E_101b3f4d:;
    *out_ebx = l_104.f_0;
    *out_esi = l_108.f_0;
    *out_edi = l_10c.f_0;
    *out_edx = edx;
    return 0u;
L_101b3f59:;
E_101b3f59:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 1u;
}

#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_11c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_fn_101b3f00(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a6) FsTextInput_fn_101b3f00(((a0) == 0x101b3f42u ? 1u : (a0) == 0x101b3f4du ? 2u : (a0) == 0x101b3f59u ? 3u : 0u), (struct o_101b3f00_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (struct o_101b3f00_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
