/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10295c50 */
#define XI_TYPED
#include "sqmoKeyChannelLoad_10295c50.h"
#include "sqIOReadItems_10292420.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
/* not converted yet: SqmoKeyChannel_in_file_sqmoKeyChannel */
#ifdef XI_JUDGE32
#include "SqmoKeyChannel_in_file_sqmoKeyChannel_10295cc7.h"
#ifdef XI_STACK
#define SqmoKeyChannel_in_file_sqmoKeyChannel(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(SqmoKeyChannel_in_file_sqmoKeyChannel)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define SqmoKeyChannel_in_file_sqmoKeyChannel(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(SqmoKeyChannel_in_file_sqmoKeyChannel)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t SqmoKeyChannel_in_file_sqmoKeyChannel(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define SqmoKeyChannel_in_file_sqmoKeyChannel(sp, ...) (SqmoKeyChannel_in_file_sqmoKeyChannel)(__VA_ARGS__)
#endif
uintptr_t sqmoKeyChannelLoad(uint32_t pnx_entry, void *self, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_edi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_64 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define a_4 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10010020_4 l_64;
    struct o_10010020_4 l_60;
    struct o_10010020_4 l_5c;
    struct o_10010020_4 l_58;
    struct o_100013c0_t3 l_54;
    struct o_10001e70_v187 a_4;
    a_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (uintptr_t)((struct o_102957d0_v3 *)(*out_eax));
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_54.f_0;
            *out_edi = l_54.f_0;
            goto E_10295c5c;
        case 2:
            eax = (uintptr_t)((struct o_102957d0_v3 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10295c70;
        case 3:
            eax = (uintptr_t)((struct o_102957d0_v3 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10295c7a;
        case 4:
            eax = (uintptr_t)((struct o_102957d0_v3 *)(*out_eax));
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_54.f_0;
            *out_edi = l_54.f_0;
            goto E_10295c84;
        case 5:
            eax = (uintptr_t)((struct o_102957d0_v3 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10295c93;
        case 6:
            eax = (uintptr_t)((struct o_102957d0_v3 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10295c9f;
        case 7:
            eax = (uintptr_t)((struct o_102957d0_v3 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10295cb3;
        case 8:
            eax = (uintptr_t)((struct o_102957d0_v3 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10295cbd;
        case 9:
            eax = (uintptr_t)((struct o_102957d0_v3 *)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10010295cc7;
        default:
            break;
    }
    l_54.f_0 = in_edi;
    if (arg_0x4 != 0)
    {
        edi = arg_0x4;
        goto L_10295c84;
    }
E_10295c5c:;
    l_58.f_0 = 0x135u;
    l_5c.f_0 = (uintptr_t)(&g_103bb964);
    l_60.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_5c.f_0 = (uintptr_t)(&g_103bb964);
        l_58.f_0 = 0x135u;
        t1 = sq_debug_printf(-100, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10295c70:;
    l_64.f_0 = (uintptr_t)(&g_103b4368);
    {
        l_60.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-104, (uintptr_t)(&g_103b4368), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b4368));
    }
E_10295c7a:;
    *out_edi = l_54.f_0;
    return 0u;
L_10295c84:;
E_10295c84:;
    l_58.f_0 = edi;
    l_5c.f_0 = 1u;
    l_60.f_0 = 4u;
    l_64.f_0 = (uintptr_t)(&a_4);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    (XI_AT(-104) sqIOReadItems(((void *)(*out_ecx)), (struct o_100de9a0_0 *)edi, (uintptr_t)(&a_4), 4u, 1u, (*out_edi), (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    ecx = t4;
    edx = t5;
E_10295c93:;
    if (((int32_t)a_4.f_0_4) >= 3)
    {
        eax = a_4.f_0_4;
        goto L_10010295cc7;
    }
    eax = a_4.f_0_4;
E_10295c9f:;
    l_58.f_0 = 0x13bu;
    l_5c.f_0 = (uintptr_t)(&g_103bb964);
    l_60.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_5c.f_0 = (uintptr_t)(&g_103bb964);
        l_58.f_0 = 0x13bu;
        t6 = sq_debug_printf(-100, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_10295cb3:;
    l_64.f_0 = (uintptr_t)(&g_103bb53c);
    {
        l_60.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-104, (uintptr_t)(&g_103bb53c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bb53c));
    }
E_10295cbd:;
    *out_edi = l_54.f_0;
    return 0u;
L_10010295cc7:;
E_10010295cc7:;
    *out_edi = edi;
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_102957d0_v3 *)eax);
        *out_ecx = ecx;
        return SqmoKeyChannel_in_file_sqmoKeyChannel(0, 0x0u, 0u, reg_ebp, reg_ebx, (*out_edi), edx, reg_esi, reg_ebp, reg_ebx, (*out_edi), reg_esi, arg_0x4, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
}

#undef sq_debug_printf
#undef SqmoKeyChannel_in_file_sqmoKeyChannel
#undef a_4
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoKeyChannelLoad(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a9) sqmoKeyChannelLoad(((a0) == 0x10295c5cu ? 1u : (a0) == 0x10295c70u ? 2u : (a0) == 0x10295c7au ? 3u : (a0) == 0x10295c84u ? 4u : (a0) == 0x10295c93u ? 5u : (a0) == 0x10295c9fu ? 6u : (a0) == 0x10295cb3u ? 7u : (a0) == 0x10295cbdu ? 8u : (a0) == 0x10010295cc7u ? 9u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
