/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c8bc0 */
#define XI_TYPED
#include "CTkEquip_do_MapChar_wrapper_101c8bc0.h"

/* not converted yet: CTkEquip_do_MapChar */
#ifdef XI_JUDGE32
#include "CTkEquip_do_MapChar_101c8730.h"
#ifdef XI_STACK
#define CTkEquip_do_MapChar(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, ...) ((uintptr_t)(uint32_t)(CTkEquip_do_MapChar)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
#define CTkEquip_do_MapChar(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, ...) ((uintptr_t)(uint32_t)(CTkEquip_do_MapChar)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#endif
#else
extern uintptr_t CTkEquip_do_MapChar(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CTkEquip_do_MapChar(sp, ...) (CTkEquip_do_MapChar)(__VA_ARGS__)
#endif
uint32_t CTkEquip_do_MapChar_wrapper(void *self, struct o_10065250_v108 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    if (arg2 == 0)
    {
        eax = arg2;
        edx = in_edx;
        goto L_101c8bfb;
    }
    if (arg3 == 0)
    {
        eax = arg2;
        edx = in_edx;
        goto L_101c8bfb;
    }
    *out_ecx = (uintptr_t)self;
    t1 = CTkEquip_do_MapChar(-16, 0x0u, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)arg1, arg2, 0u, in_edi, in_edx, in_esi, in_ebx, in_edi, in_esi, arg2, 0u, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)arg1, arg2, 0u);
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t3;
        goto L_101c8bf6;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    t4 = CTkEquip_do_MapChar(-24, 0x0u, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)arg1, arg3, 0u, in_edi, edx, in_esi, in_ebx, in_edi, in_esi, arg3, 0u, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)arg1, arg3, 0u);
    t5 = (uint32_t)(*out_edx);
    if (t4 != 0)
    {
        eax = t4;
        edx = t5;
        goto L_101c8bfb;
    }
    eax = t4;
    edx = t5;
L_101c8bf6:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101c8bfb:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

#undef CTkEquip_do_MapChar

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_do_MapChar_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a8) CTkEquip_do_MapChar_wrapper((void *)(uintptr_t)(a0), (struct o_10065250_v108 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
