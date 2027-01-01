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
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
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
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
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

    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x1032a930u));
    *out_edx = in_edx;
    YmSoundElem_GetPrev(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (pnx_sp0_src - 0xcu));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104u));
        edx = t2;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104u));
        ecx = t1;
        edx = t2;
        if (xi_ld32(XI_PTR(unsigned char *, eax)) != 0u)
        {
            edi = xi_ld32(XI_PTR(unsigned char *, eax));
            if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xfcu)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xfcu));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xfcu));
                if (xi_ld32(XI_PTR(unsigned char *, eax)) != 0u)
                {
                    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1e0u)) != 0u)
                    {
                        ebx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1e0u));
                        *out_edx = edx;
                        d3 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x114u));
                        xi_fpush(pnx_st, pnx_top, d3);
                        t4 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                        t5 = (*out_edx);
                        *out_edx = t5;
                        { xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx)); xi_st32(pnx_sp0 + (-16), (uint32_t)(t4)); YmSepRes_FadeOut(t4, (pnx_sp0_src - 0x18u), out_ecx, out_edx); }
                        t6 = (*out_edx);
                        if (xi_ld32(XI_PTR(unsigned char *, edi + 0x38u)) == 0x8bfu)
                        {
                            eax = xi_ld32(XI_PTR(unsigned char *, edi + 0x38u));
                            edx = t6;
                            goto L_10036b4e;
                        }
                        eax = xi_ld32(XI_PTR(unsigned char *, edi + 0x38u));
                        edx = t6;
                        if (eax != 0x80fu) goto L_10036b55;
L_10036b4e: ;
                        XI_GLOBAL(uint8_t, 0x104638f4u) = (uint8_t)(0u);
                    }
                }
            }
L_10036b55: ;
            *out_eax = eax;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t7 = CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, edi), reg_edi, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
        }
    }
    *out_edx = edx;
    { pnx_callee_eax = eax; *out_edx = edx; *out_eax = (YmElem_dtor(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), reg_ebp, reg_ebx, reg_edi, reg_esi, in_pf, in_sf, in_zf, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x0u), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), pnx_callee_eax); }
    return;
}
