/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f7f10 */
#define XI_TYPED
#include "SendReqPost_query_100f7f10.h"

/* not converted yet: wng_print */
#ifdef XI_JUDGE32
#include "wng_print_100f7bc0.h"
#ifdef XI_STACK
#define wng_print(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(wng_print)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define wng_print(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(wng_print)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t wng_print(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define wng_print(sp, ...) (wng_print)(__VA_ARGS__)
#endif
/* not converted yet: free_isctype_10315180 */
#ifdef XI_JUDGE32
#include "free_isctype_10315180_10315180.h"
#ifdef XI_STACK
#define free_isctype_10315180(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, ...) ((uintptr_t)(uint32_t)(free_isctype_10315180)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define free_isctype_10315180(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, ...) ((uintptr_t)(uint32_t)(free_isctype_10315180)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t free_isctype_10315180(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define free_isctype_10315180(sp, ...) (free_isctype_10315180)(__VA_ARGS__)
#endif
uint32_t SendReqPost_query(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, struct o_100da750_v752 *machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_10010020_4 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f7f19;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f7f2d;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f7f56;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f7f67;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f7f77;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f7f7b;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f7f8a;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f7f8f;
        default:
            break;
    }
    if (arg1 == 0)
    {
        eax = in_eax;
        goto L_100f7f8f;
    }
E_100f7f19:;
    *out_eax = in_eax;
    t1 = wng_print(-24, (uintptr_t)((void *)(*out_ecx)), 0xffffffffu, 0xcu, 0xffffffffu, 0xffffffffu, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    if (t1 == 0)
    {
        eax = t1;
        goto L_100f7f8f;
    }
    eax = t1;
E_100f7f2d:;
    ((struct o_100f7f10_v43 *)eax)->f_10 = ((struct o_100f7f10_1 *)arg1)->f_0;
    t2 = ((struct o_100f7f10_1 *)arg1)->f_4;
    ((struct o_100f7f10_v43 *)eax)->f_14 = t2;
    t3 = ((struct o_100f7f10_1 *)arg1)->f_8;
    ((struct o_100f7f10_v43 *)eax)->f_18 = t3;
    t4 = ((struct o_100f7f10_1 *)arg1)->f_c;
    ((struct o_100f7f10_v43 *)eax)->f_1c_4 = t4;
    ((struct o_100f7f10_v43 *)eax)->f_1f_1 = (uint8_t)0u;
    if (((int32_t)g_103d023c) <= 1)
    {
        edi = (uintptr_t)(&((struct o_100f7f10_v43 *)eax)->f_10);
    E_100f7f67:;
        eax = ((struct o_1032435e_v185 *)g_103d0030)->a_0[((struct o_10038720_v130 *)edi)->f_0_1].f_0_1 & 2u;
        ecx = ((struct o_10038720_v130 *)edi)->f_0_1;
        edx = g_103d0030;
    }
    else
    {
        ecx = (uintptr_t)(&((struct o_100f7f10_v43 *)eax)->f_10);
        edx = t4;
        edi = (uintptr_t)(&((struct o_100f7f10_v43 *)eax)->f_10);
    E_100f7f56:;
        *out_eax = ((struct o_10038720_v130 *)edi)->f_0_1;
        *out_edx = edx;
        t5 = ((struct o_10038720_v130 *)edi)->f_0_1;
        {
            l_c.f_0 = 2u;
            l_8.f_0 = in_edi;
            pnx_callee_eax = (*out_eax);
            t6 = free_isctype_10315180(-20, 0x0u, ecx, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), reg_ebp, reg_ebx, (*out_edi), (*out_esi), t5, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, t5);
        }
        t7 = (uint32_t)(*out_ecx);
        t8 = (uint32_t)(*out_edx);
        eax = t6;
        ecx = t7;
        edx = t8;
    }
E_100f7f77:;
    if (eax != 0)
    {
    E_100f7f7b:;
        *out_eax = ((struct o_10038720_v130 *)edi)->f_0_1;
        t9 = ((struct o_10038720_v130 *)edi)->f_0_1;
        t10 = XI_CALL_AT(-8, (uintptr_t)c_10313bb4, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)ecx, (uintptr_t)edx, 1u, (uintptr_t)t9);
        ((struct o_10038720_v130 *)edi)->f_0_1 = (uint8_t)((uint8_t)t10);
        eax = t10;
    }
E_100f7f8a:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100f7f8f:;
E_100f7f8f:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
}

#undef wng_print
#undef free_isctype_10315180
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SendReqPost_query(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) SendReqPost_query(((a0) == 0x100f7f19u ? 1u : (a0) == 0x100f7f2du ? 2u : (a0) == 0x100f7f56u ? 3u : (a0) == 0x100f7f67u ? 4u : (a0) == 0x100f7f77u ? 5u : (a0) == 0x100f7f7bu ? 6u : (a0) == 0x100f7f8au ? 7u : (a0) == 0x100f7f8fu ? 8u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_100da750_v752 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
