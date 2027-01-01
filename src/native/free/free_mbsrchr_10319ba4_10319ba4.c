/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10319ba4.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_mbsrchr_10319ba4_10319ba4.h"
#include "fn_10312800_10312800.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_unlock_1031d077_1031d077.h"

uint32_t free_mbsrchr_10319ba4(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_df = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t zf;

    if ((XI_GLOBAL(uint32_t, 0x109f945cu)) != 0u)
    {
        { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); free_lock_1031d016(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0x19u, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, reg_edi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t3 = (*out_edx);
        ecx = arg1;
        edx = t3;
        esi = 0u;
L_10319bcd: ;
        if ((xi_ld8(XI_PTR(unsigned char *, 0x109f9561u + xi_ld8(XI_PTR(unsigned char *, ecx)))) & 4u) == 0u)
        {
            eax = xi_ld8(XI_PTR(unsigned char *, ecx));
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx));
            goto L_10319bfc;
        }
        eax = xi_ld8(XI_PTR(unsigned char *, ecx));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx));
        if (xi_ld8(XI_PTR(unsigned char *, ecx + 1u)) == 0u)
        {
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + 1u));
            ecx = ecx + 1u;
            goto L_10319bf8;
        }
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + 1u));
        ecx = ecx + 1u;
        if (arg2 != (eax << 8u | (uint8_t)edx))
        {
            eax = eax << 8u | (uint8_t)edx;
        }
        else
        {
            eax = eax << 8u | (uint8_t)edx;
            esi = ecx - 1u;
        }
L_10319c03: ;
        if ((uint8_t)edx != 0u)
        {
            ecx = ecx + 1u;
            goto L_10319bcd;
        }
        ecx = ecx + 1u;
        { *out_edx = edx; free_unlock_1031d077(0x19u, &pnx_callee_eax, out_edx); }
        t4 = (*out_edx);
        eax = esi;
        edx = t4;
    }
    else
    {
        *out_eax = in_eax;
        *out_edx = in_edx;
        t1 = fn_10312800(arg1, arg2, 0u, &pnx_callee_df);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return eax;
L_10319bf8: ;
    zf = esi == 0u;
L_10319bff: ;
    if (zf)
    {
        esi = ecx;
    }
    goto L_10319c03;
L_10319bfc: ;
    zf = arg2 == eax;
    goto L_10319bff;
    return 0u;
}
