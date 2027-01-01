/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031680c */
#define XI_TYPED
#include "free_amsg_exit_1031680c_1031680c.h"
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
uint32_t free_amsg_exit_1031680c(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t edx;
    uint32_t t1;
    struct o_10313448_t3 *t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10313448_t3 *)(*out_eax));
            self = (*out_ecx);
            in_edx = (*out_edx);
            goto E_10316816;
        case 2:
            eax = (uintptr_t)((struct o_10313448_t3 *)(*out_eax));
            self = (*out_ecx);
            in_edx = (*out_edx);
            goto E_1031681a;
        case 3:
            eax = (uintptr_t)((struct o_10313448_t3 *)(*out_eax));
            self = (*out_ecx);
            in_edx = (*out_edx);
            goto E_10316823;
        case 4:
            eax = (uintptr_t)((struct o_10313448_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10316828;
        case 5:
            eax = (uintptr_t)((struct o_10313448_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10316831;
        default:
            break;
    }
    if (g_109b2714 == 1u)
    {
        eax = g_109b2714;
        goto L_10316823;
    }
    eax = g_109b2714;
E_10316816:;
    if (eax != 0)
    {
        ecx = self;
        edx = in_edx;
        goto L_10316828;
    }
E_1031681a:;
    t1 = g_109b2718;
    if (t1 != 1u)
    {
        ecx = self;
        edx = in_edx;
        goto L_10316828;
    }
L_10316823:;
E_10316823:;
    *out_eax = eax;
    *out_ecx = self;
    *out_edx = in_edx;
    t2 = ((XI_AT(-4) free_FF_MSGBANNER_10321d23(reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10313448_t3 *)pnx_callee_eax));
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t2;
    ecx = t3;
    edx = t4;
L_10316828:;
E_10316828:;
    *out_eax = (uintptr_t)((struct o_10313448_t3 *)eax);
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10313448_t3 *)(*out_eax));
        t5 = (free_NMSG_WRITE_10321d5c(-8, 0x0u, arg1, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, arg1), (uint32_t)pnx_callee_eax);
    }
    t6 = (uint32_t)(*out_ecx);
    t7 = (uint32_t)(*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_10316831:;
    XI_CALL_AT(-4, (uintptr_t)g_103d0380, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)0xffu);
    XI_TRAP(0u, "switch");
    return 0;
}

#undef free_NMSG_WRITE_10321d5c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_amsg_exit_1031680c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) free_amsg_exit_1031680c(((a0) == 0x10316816u ? 1u : (a0) == 0x1031681au ? 2u : (a0) == 0x10316823u ? 3u : (a0) == 0x10316828u ? 4u : (a0) == 0x10316831u ? 5u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
