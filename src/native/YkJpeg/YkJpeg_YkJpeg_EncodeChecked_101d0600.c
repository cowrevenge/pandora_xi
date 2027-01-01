/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d0600 */
#define XI_TYPED
#include "YkJpeg_YkJpeg_EncodeChecked_101d0600.h"
#include "YkJpeg_YkJpeg_Dispose_101d0880.h"
#include "YkJpeg_YkJpeg_Encode_101d0370.h"

uint32_t YkJpeg_YkJpeg_EncodeChecked(struct x_YkJpeg *self, uintptr_t arg4, uintptr_t arg1, uint32_t arg2, struct o_10001e70_v187 *arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uint32_t eax;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uintptr_t t2;
    *out_eax = arg1;
    *out_edx = arg2;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-28) YkJpeg_YkJpeg_Encode(0u, (struct o_101d0370_1 *)self, arg4, arg1, arg2, arg3, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (uint32_t)(*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, (struct o_10001e70_v187 *)reg_edi, (struct o_101d0370_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        esi = t1;
    }
    else
    {
        eax = t1;
        edx = t2;
        esi = t1;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            pnx_callee_esi = reg_esi;
            ((XI_AT(-12) YkJpeg_YkJpeg_Dispose((struct o_10111a60_v162 *)self, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
    }
    return esi;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkJpeg_YkJpeg_EncodeChecked(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a15) YkJpeg_YkJpeg_EncodeChecked((struct x_YkJpeg *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (struct o_10001e70_v187 *)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
