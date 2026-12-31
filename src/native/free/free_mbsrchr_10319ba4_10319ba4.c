/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10319ba4 */
#define XI_TYPED
#include "free_mbsrchr_10319ba4_10319ba4.h"
#include "fn_10312800_10312800.h"
#include "free_unlock_1031d077_1031d077.h"

/* not converted yet: free_lock_1031d016 */
#ifdef XI_JUDGE32
#include "free_lock_1031d016_1031d016.h"
#ifdef XI_STACK
#define free_lock_1031d016(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(free_lock_1031d016)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define free_lock_1031d016(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(free_lock_1031d016)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t free_lock_1031d016(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define free_lock_1031d016(sp, ...) (free_lock_1031d016)(__VA_ARGS__)
#endif
uintptr_t free_mbsrchr_10319ba4(void *self, struct o_10004f10_18 *arg1, uint32_t arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t zf;
    if (g_109f945c != 0u)
    {
        *out_eax = ((uint32_t)free_lock_1031d016(-20, 0x0u, (uintptr_t)self, 0x19u, in_ebp, in_ebx, in_edi, in_edx, esi, in_edi, out_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t3 = (*out_edx);
        ecx = (uintptr_t)arg1;
        edx = t3;
        esi = 0u;
    L_10319bcd:;
        if ((((uint8_t *)&g_109f9560.p_1)[((struct o_1010c590_v37 *)ecx)->f_0] & 4u) == 0u)
        {
            eax = ((struct o_1010c590_v37 *)ecx)->f_0;
            edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1010c590_v37 *)ecx)->f_0;
            goto L_10319bfc;
        }
        eax = ((struct o_1010c590_v37 *)ecx)->f_0;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1010c590_v37 *)ecx)->f_0;
        if (((struct o_1010c590_v37 *)ecx)->f_1 == 0u)
        {
            edx = (((uint32_t)edx) & 0xffffff00u) | ((struct o_1010c590_v37 *)ecx)->f_1;
            ecx = (uintptr_t)(&((struct o_1010c590_v37 *)ecx)->f_1);
            goto L_10319bf8;
        }
        edx = (((uint32_t)edx) & 0xffffff00u) | ((struct o_1010c590_v37 *)ecx)->f_1;
        ecx = (uintptr_t)(&((struct o_1010c590_v37 *)ecx)->f_1);
        if (arg2 != ((((uint32_t)eax) << 8u) | ((uint8_t)edx)))
        {
            eax = (((uint32_t)eax) << 8u) | ((uint8_t)edx);
        }
        else
        {
            eax = (((uint32_t)eax) << 8u) | ((uint8_t)edx);
            esi = (uint32_t)ecx - 1u;
        }
    L_10319c03:;
        if (((uint8_t)edx) != 0u)
        {
            ecx = (uint32_t)ecx + 1u;
            goto L_10319bcd;
        }
        ecx = (uint32_t)ecx + 1u;
        *out_eax = free_unlock_1031d077(0x19u, out_eax, out_edx);
        t4 = (uint32_t)(*out_edx);
        eax = esi;
        edx = t4;
    }
    else
    {
        *out_eax = in_eax;
        *out_edx = in_edx;
        t1 = fn_10312800((struct x_menu_conf1 *)self, (uintptr_t)arg1, 0u, &pnx_callee_df);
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
    zf = arg2 == ((uint32_t)eax);
    goto L_10319bff;
    return eax;
}

#undef free_lock_1031d016

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_mbsrchr_10319ba4(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a9) free_mbsrchr_10319ba4((void *)(uintptr_t)(a0), (struct o_10004f10_18 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
