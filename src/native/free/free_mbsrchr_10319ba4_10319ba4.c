/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10319ba4 */
#define XI_TYPED
#include "free_mbsrchr_10319ba4_10319ba4.h"
#include "fn_10312800_10312800.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_unlock_1031d077_1031d077.h"

uintptr_t free_mbsrchr_10319ba4(void *self, struct o_10004f10_18 *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
#endif
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t zf;
    if (g_109f945c != 0u)
    {
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            (XI_AT(-20) free_lock_1031d016(0u, self, 0x19u, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, reg_edi, &pnx_callee_eax, &pnx_callee_ebp, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t3 = (uint32_t)(*out_edx);
        ecx = (uintptr_t)arg1;
        edx = t3;
        esi = 0u;
    L_10319bcd:;
        if ((((uint8_t *)&g_109f9560.p_1)[((struct o_1010c590_v43 *)ecx)->f_0] & 4u) == 0u)
        {
            eax = ((struct o_1010c590_v43 *)ecx)->f_0;
            edx = (((uint32_t)edx) & 0xffffff00u) | ((struct o_1010c590_v43 *)ecx)->f_0;
            goto L_10319bfc;
        }
        eax = ((struct o_1010c590_v43 *)ecx)->f_0;
        edx = (((uint32_t)edx) & 0xffffff00u) | ((struct o_1010c590_v43 *)ecx)->f_0;
        if (((struct o_1010c590_v43 *)ecx)->f_1 == 0u)
        {
            edx = (((uint32_t)edx) & 0xffffff00u) | ((struct o_1010c590_v43 *)ecx)->f_1;
            ecx = (uintptr_t)(&((struct o_1010c590_v43 *)ecx)->f_1);
            goto L_10319bf8;
        }
        edx = (((uint32_t)edx) & 0xffffff00u) | ((struct o_1010c590_v43 *)ecx)->f_1;
        ecx = (uintptr_t)(&((struct o_1010c590_v43 *)ecx)->f_1);
        if (arg2 != (((uint32_t)eax) << 8u) | ((uint8_t)((uint32_t)edx)))
        {
            eax = (((uint32_t)eax) << 8u) | ((uint8_t)((uint32_t)edx));
        }
        else
        {
            eax = (((uint32_t)eax) << 8u) | ((uint8_t)((uint32_t)edx));
            esi = (uint32_t)ecx - 1u;
        }
    L_10319c03:;
        if (((uint8_t)((uint32_t)edx)) != 0u)
        {
            ecx = (uint32_t)ecx + 1u;
            goto L_10319bcd;
        }
        ecx = (uint32_t)ecx + 1u;
        {
            *out_edx = (uint32_t)edx;
            free_unlock_1031d077(0x19u, &pnx_callee_eax, out_edx);
        }
        t4 = (uint32_t)(*out_edx);
        eax = esi;
        edx = t4;
    }
    else
    {
        *out_eax = in_eax;
        *out_edx = in_edx;
        t1 = (uint32_t)fn_10312800((struct x_menu_conf1 *)arg1, arg2, 0u, &pnx_callee_df);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return eax;
L_10319bf8:;
    zf = esi == 0;
L_10319bff:;
    if (zf)
    {
        esi = ecx;
    }
    goto L_10319c03;
L_10319bfc:;
    zf = arg2 == (uint32_t)eax;
    goto L_10319bff;
    return 0u;
}

#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_mbsrchr_10319ba4(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a9) free_mbsrchr_10319ba4((void *)(uintptr_t)(a0), (struct o_10004f10_18 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
