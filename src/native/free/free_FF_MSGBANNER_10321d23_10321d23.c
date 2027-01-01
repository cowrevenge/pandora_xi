/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10321d23 */
#define XI_TYPED
#include "free_FF_MSGBANNER_10321d23_10321d23.h"

/* not converted yet: free_NMSG_WRITE_10321d5c */
#ifdef XI_JUDGE32
#include "free_NMSG_WRITE_10321d5c_10321d5c.h"
#ifdef XI_STACK
#define free_NMSG_WRITE_10321d5c(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, ...) (free_NMSG_WRITE_10321d5c)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#else
#define free_NMSG_WRITE_10321d5c(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, ...) (free_NMSG_WRITE_10321d5c)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#endif
#else
extern void free_NMSG_WRITE_10321d5c(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define free_NMSG_WRITE_10321d5c(sp, ...) (free_NMSG_WRITE_10321d5c)(__VA_ARGS__)
#endif
void free_FF_MSGBANNER_10321d23(uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    if (g_109b2714 == 1u)
    {
        eax = g_109b2714;
        goto L_10321d3a;
    }
    eax = g_109b2714;
    if (eax != 0)
    {
        goto L_10321d5b;
    }
    if (g_109b2718 != 1u)
    {
        goto L_10321d5b;
    }
L_10321d3a:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_1031343f_v5 *)(*out_eax));
        (free_NMSG_WRITE_10321d5c(-8, 0x0u, 0xfcu, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0xfcu), (uint32_t)pnx_callee_eax);
    }
    t1 = (uint32_t)(*out_edx);
    if (g_109b29d8 == 0)
    {
        eax = (uintptr_t)g_109b29d8;
        ecx = 0xfcu;
        edx = t1;
    }
    else
    {
        eax = (uintptr_t)g_109b29d8;
        edx = t1;
        *out_eax = (uintptr_t)((struct o_1031343f_v5 *)eax);
        *out_edx = edx;
        t2 = XI_CALL_AT(0, (uintptr_t)((struct o_1031343f_v5 *)eax), 0x12u, (uintptr_t)0u, (uintptr_t)0xfcu, (uintptr_t)0u, 0u);
        t3 = (*out_ecx);
        t4 = (uint32_t)(*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    {
        pnx_callee_eax = (uintptr_t)((struct o_1031343f_v5 *)(*out_eax));
        (free_NMSG_WRITE_10321d5c(-8, 0x0u, 0xffu, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0xffu), (uint32_t)pnx_callee_eax);
    }
L_10321d5b:;
    return;
}

#undef free_NMSG_WRITE_10321d5c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_FF_MSGBANNER_10321d23(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) free_FF_MSGBANNER_10321d23((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
