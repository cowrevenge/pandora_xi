/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c8bc0 */
#define XI_TYPED
#include "CTkEquip_do_MapChar_wrapper_101c8bc0.h"
#include "CTkEquip_do_MapChar_101c8730.h"

uint32_t CTkEquip_do_MapChar_wrapper(void *self, struct o_10004f10_18 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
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
    t1 = (XI_AT(-24) CTkEquip_do_MapChar(0u, (uintptr_t)((void *)(*out_ecx)), arg1, arg2, 0u, in_edi, in_edx, in_esi, (struct o_1015dc10_r *)in_ebx, (struct o_10004f10_18 *)in_edi, (struct o_10004f10_18 *)in_esi, arg2, 0u, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t3;
        goto L_101c8bf6;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    t4 = (XI_AT(-24) CTkEquip_do_MapChar(0u, (uintptr_t)((void *)(*out_ecx)), arg1, arg3, 0u, in_edi, edx, in_esi, (struct o_1015dc10_r *)in_ebx, (struct o_10004f10_18 *)in_edi, (struct o_10004f10_18 *)in_esi, arg3, 0u, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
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
    *out_edx = (uint32_t)edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101c8bfb:;
    *out_edx = (uint32_t)edx;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_do_MapChar_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a8) CTkEquip_do_MapChar_wrapper((void *)(uintptr_t)(a0), (struct o_10004f10_18 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
