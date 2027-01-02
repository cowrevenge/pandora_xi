/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10320d4f */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_lock_fhandle_10320d4f_10320d4f.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_unlock_1031d077_1031d077.h"

void free_lock_fhandle_10320d4f(uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if ((*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)((uint32_t)arg1 & 0x1fu)].a_0[0].f_8 != 0)
    {
        ecx = (uint32_t)(((int32_t)arg1) >> 5u);
        edx = in_edx;
    }
    else
    {
        esi = (uintptr_t)(&(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)((uint32_t)arg1 & 0x1fu)]);
        *out_ebx = (uintptr_t)((r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)));
        *out_eax = (uint32_t)arg1 & 0x1fu;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (uint32_t)(*out_eax);
            t1 = (uint32_t)(XI_AT(-20) free_lock_1031d016(0u, (void *)XI_NARROW((intptr_t)(int32_t)(((int32_t)arg1) >> 5u)), 0x11u, reg_ebp, (*out_ebx), reg_edi, in_edx, reg_esi, reg_edi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t2 = (uint32_t)(*out_edx);
        if ((*(uint32_t *)((unsigned char *)esi + XI_BY(0x8, 0xc))) != 0u)
        {
            eax = t1;
            ecx = 0x11u;
            edx = t2;
        }
        else
        {
            edx = t2;
            *out_eax = esi + 0xcu;
            *out_ecx = 0x11u;
            *out_edx = (uint32_t)edx;
            t3 = XI_CALL_AT(-12, (uintptr_t)g_10329184, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(esi + 0xcu));
            t4 = (uint32_t)(*out_ecx);
            t5 = (uint32_t)(*out_edx);
            *(uint32_t *)((unsigned char *)esi + XI_BY(0x8, 0xc)) = (uint32_t)((*(uint32_t *)((unsigned char *)esi + XI_BY(0x8, 0xc))) + 1u);
            eax = t3;
            ecx = t4;
            edx = t5;
        }
        {
            *out_edx = (uint32_t)edx;
            free_unlock_1031d077(0x11u, &pnx_callee_eax, out_edx);
        }
        t6 = (uint32_t)(*out_edx);
        ecx = 0x11u;
        edx = t6;
    }
    t7 = (uintptr_t)(&(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)((uint32_t)arg1 & 0x1fu)].a_0[0].p_c);
    *out_edx = edx;
    XI_CALL_AT(-12, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t7);
    t8 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t8;
    return;
}

#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_lock_fhandle_10320d4f(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) free_lock_fhandle_10320d4f((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
