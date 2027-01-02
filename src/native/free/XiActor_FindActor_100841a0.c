/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100841a0 */
#define XI_TYPED
#include "XiActor_FindActor_100841a0.h"
#include "XiActor_GetHead_10085240.h"
#include "XiActor_GetNext_10085270.h"

uintptr_t XiActor_FindActor(uintptr_t arg1, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    struct o_100841a0_v7 *edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_100841a0_v7 *t1;
    uintptr_t t2;
    struct o_10057fb0_v29060 *t3;
    struct o_10004f10_18 *t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_100841a0_v7 *t7;
    uintptr_t t8;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        pnx_callee_esi = reg_esi;
        t1 = (XiActor_GetHead(&pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), ((struct o_100841a0_v7 *)pnx_callee_eax));
    }
    t2 = (*out_edx);
    if (t1 == 0)
    {
        goto L_100841fd;
    }
    edx = t2;
    edi = t1;
    ebx = in_ebx;
L_100841b3:;
    *out_eax = (uintptr_t)edi->f_0;
    *out_edx = edx;
    t3 = edi->f_0;
    t4 = (struct o_10004f10_18 *)XI_CALL_AT(-16, (uintptr_t)t3->f_cc, 0x12u, (uintptr_t)0u, (uintptr_t)edi, (uintptr_t)0u, 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = (uintptr_t)t4;
    ecx = t5;
    edx = t6;
    esi = arg1;
L_100841bf:;
    if (((struct o_100024f0_v27 *)eax)->f_0 != ((struct o_100024f0_v27 *)esi)->f_0)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)esi)->f_0;
        cf = ((struct o_100024f0_v27 *)eax)->f_0 < ((struct o_100024f0_v27 *)esi)->f_0;
        goto L_100841e7;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
    ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)esi)->f_0;
    if (((uint8_t)((uint32_t)ecx)) == 0u)
    {
        goto L_100841e3;
    }
    if (((struct o_100024f0_v27 *)eax)->f_1 != ((struct o_100024f0_v27 *)esi)->f_1)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)esi)->f_1;
        cf = ((struct o_100024f0_v27 *)eax)->f_1 < ((struct o_100024f0_v27 *)esi)->f_1;
        goto L_100841e7;
    }
    ecx = (((uint32_t)ecx) & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
    ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)esi)->f_1;
    if (((uint8_t)ecx) != 0u)
    {
        eax = (uintptr_t)((((struct o_100024f0_v27 *)eax) + (1)));
        esi = (uintptr_t)((((struct o_100024f0_v27 *)esi) + (1)));
        goto L_100841bf;
    }
L_100841e3:;
    eax = 0u;
L_100841ec:;
    if (((uint32_t)eax) == 0u)
    {
        goto L_10084204;
    }
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t7 = (XiActor_GetNext((struct o_10085270_0 *)edi, &pnx_callee_eax, out_ecx, out_edx), ((struct o_100841a0_v7 *)pnx_callee_eax));
    }
    t8 = (*out_edx);
    if (t7 != 0)
    {
        edx = t8;
        edi = t7;
        goto L_100841b3;
    }
L_100841fd:;
    return 0u;
L_100841e7:;
    eax = ((-cf) + 1u) - cf;
    goto L_100841ec;
L_10084204:;
    return (uintptr_t)edi;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_FindActor(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) XiActor_FindActor((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
