/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10036af0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSoundElem_ctor_alt_10036af0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "YmElem_dtor_10044970.h"
#include "YmSepRes_FadeOut_10036be0.h"
#include "YmSoundElem_GetPrev_100369a0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void YmSoundElem_ctor_alt(unsigned char *self, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d3;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    xi_st32(self + (0), (uint32_t)(0x1032a930u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (YmSoundElem_GetPrev((unsigned char *)(uintptr_t)(uintptr_t)(self), (pnx_esp - 0x4u)), 0u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (xi_ld32(self + (260)) == 0u)
    {
        eax = xi_ld32(self + (260));
        edx = t2;
    }
    else
    {
        eax = xi_ld32(self + (260));
        ecx = t1;
        edx = t2;
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
        {
            edi = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            if (xi_ld32(self + (252)) == 0u)
            {
                eax = xi_ld32(self + (252));
            }
            else
            {
                eax = xi_ld32(self + (252));
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
                {
                    if (xi_ld32(self + (480)) != 0u)
                    {
                        ebx = xi_ld32(self + (480));
                        *out_edx = edx;
                        d3 = (double)xi_ldf32(self + (276));
                        xi_fpush(pnx_st, pnx_top, d3);
                        pnx_esp = pnx_sp0_src - 0x8u;
                        t4 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                        t5 = (*out_edx);
                        *out_edx = t5;
                        YmSepRes_FadeOut(t4, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                        t6 = (*out_edx);
                        if (xi_ld32(XI_PTR(unsigned char *, edi) + (56)) == 0x8bfu)
                        {
                            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (56));
                            edx = t6;
                            goto L_10036b4e;
                        }
                        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (56));
                        edx = t6;
                        if (eax != 0x80fu) goto L_10036b55;
L_10036b4e: ;
                        XI_GLOBAL(uint8_t, 0x104638f4u) = (uint8_t)(0u);
;
                    }
                }
            }
L_10036b55: ;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0xcu;
            t7 = (CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, edi), edi, edx, in_esi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
        }
    }
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_edx = edx;
    YmElem_dtor(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebp, ebx, edi, in_esi, in_pf, in_sf, in_zf, ebx, edi, in_esi, pnx_esp, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf); return;
    return;
}
