/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10326dc4 */
#define XI_TYPED
#include "free_mbschr_10326dc4_10326dc4.h"
#include "fn_10315210_10315210.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_unlock_1031d077_1031d077.h"

uintptr_t free_mbschr_10326dc4(void *self, struct o_10004f10_18 *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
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
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (g_109f945c != 0u)
    {
        *out_eax = in_eax;
        {
            l_c.f_0 = in_esi;
            l_8.f_0 = in_ebx;
            pnx_callee_eax = (*out_eax);
            t3 = (uint32_t)(XI_AT(-20) free_lock_1031d016(0u, self, 0x19u, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, reg_edi, &pnx_callee_eax, &pnx_callee_ebp, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t4 = (uint32_t)(*out_edx);
        eax = t3;
        ecx = 0x19u;
        edx = t4;
        ebx = in_ebx;
        esi = (uintptr_t)arg1;
    L_10326dec:;
        if (((struct o_1010c590_v43 *)esi)->f_0 == 0u)
        {
            ebx = ((uint32_t)ebx & 0xffff0000u) | ((struct o_1010c590_v43 *)esi)->f_0;
            goto L_10326e3f;
        }
        ebx = ((uint32_t)ebx & 0xffff0000u) | ((struct o_1010c590_v43 *)esi)->f_0;
        if ((((uint8_t *)&g_109f9560.p_1)[(uint8_t)ebx] & 4u) == 0u)
        {
            goto L_10326e1b;
        }
        eax = (uint8_t)ebx;
        if (((struct o_1010c590_v43 *)esi)->f_1 == 0u)
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_1010c590_v43 *)esi)->f_1;
            goto L_10326e26;
        }
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_1010c590_v43 *)esi)->f_1;
        esi = esi + 1u;
        if (arg2 == (((uint16_t)ebx) << 8u) | ((uint8_t)((uint32_t)eax)))
        {
            ecx = (((uint16_t)ebx) << 8u) | ((uint8_t)((uint32_t)eax));
            eax = (uint8_t)((uint32_t)eax);
            goto L_10326e32;
        }
        ecx = (((uint16_t)ebx) << 8u) | ((uint8_t)((uint32_t)eax));
        eax = (uint8_t)((uint32_t)eax);
    L_10326e23:;
        esi = (uint32_t)esi + 1u;
        goto L_10326dec;
    }
    else
    {
        *out_edx = in_edx;
        {
            l_c.f_0 = in_esi;
            t1 = (uint32_t)(XI_AT(-24) fn_10315210(0u, (uintptr_t)self, (uintptr_t)arg1, arg2, (*out_eax), reg_ebx, reg_esi, reg_ebx, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        edx = t2;
    }
L_10326e57:;
    *out_edx = edx;
    return eax;
L_10326e1b:;
    if (arg2 == (uint16_t)ebx)
    {
        eax = (uint16_t)ebx;
        goto L_10326e3f;
    }
    eax = (uint16_t)ebx;
    goto L_10326e23;
L_10326e26:;
    {
        *out_edx = edx;
        free_unlock_1031d077(0x19u, &pnx_callee_eax, out_edx);
    }
    t6 = (uint32_t)(*out_edx);
    eax = 0u;
    edx = t6;
    goto L_10326e57;
L_10326e32:;
    {
        *out_edx = edx;
        free_unlock_1031d077(0x19u, &pnx_callee_eax, out_edx);
    }
    t5 = (uint32_t)(*out_edx);
    eax = (uint32_t)esi - 1u;
    edx = t5;
    goto L_10326e57;
L_10326e3f:;
    {
        *out_edx = edx;
        free_unlock_1031d077(0x19u, &pnx_callee_eax, out_edx);
    }
    t7 = (uint32_t)(*out_edx);
    eax = (~(-(arg2 != (uint16_t)ebx))) & (uint32_t)esi;
    edx = t7;
    goto L_10326e57;
    return 0u;
}

#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_mbschr_10326dc4(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a9) free_mbschr_10326dc4((void *)(uintptr_t)(a0), (struct o_10004f10_18 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
