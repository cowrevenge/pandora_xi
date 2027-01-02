/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10036af0 */
#define XI_TYPED
#include "YmSoundElem_ctor_alt_10036af0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "YmElem_dtor_10044970.h"
#include "YmSepRes_FadeOut_10036be0.h"
#include "YmSoundElem_GetPrev_100369a0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void YmSoundElem_ctor_alt(struct o_10036af0_0 *self, uint32_t in_ebp, uintptr_t in_edx, uint32_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double d3;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    struct o_10036230_v29 *edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    self->f_0 = (struct o_10035940_v52 *)c_1032a930;
    *out_edx = in_edx;
    YmSoundElem_GetPrev((struct o_10036980_0 *)self);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (self->f_104 == 0)
    {
        eax = self->f_104;
        edx = t2;
    }
    else
    {
        eax = self->f_104;
        ecx = t1;
        edx = t2;
        if ((*((struct o_10036230_v29 **)eax)) != 0)
        {
            edi = *((struct o_10036230_v29 **)eax);
            if (self->f_fc == 0)
            {
                eax = (uintptr_t)self->f_fc;
            }
            else
            {
                eax = (uintptr_t)self->f_fc;
                if (((struct o_100013c0_t3 *)eax)->f_0 != 0u)
                {
                    if (self->f_1e0 != 0u)
                    {
                        ebx = self->f_1e0;
                        *out_edx = edx;
                        d3 = (double)self->f_114;
                        xi_fpush(pnx_st, pnx_top, d3);
                        t4 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
                        t5 = (uint32_t)(*out_edx);
                        *out_edx = t5;
                        YmSepRes_FadeOut(t4, out_ecx, out_edx, ebx, t4);
                        t6 = (*out_edx);
                        if (edi->f_38 == 0x8bfu)
                        {
                            eax = edi->f_38;
                            edx = t6;
                            goto L_10036b4e;
                        }
                        eax = edi->f_38;
                        edx = t6;
                        if (eax != 0x80fu)
                        {
                            goto L_10036b55;
                        }
                    L_10036b4e:;
                        g_104638f4 = (uint8_t)0u;
                    }
                }
            }
        L_10036b55:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t7 = (XI_AT(-16) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)edi, reg_edi, (*out_edx), reg_esi, (struct o_10071ec0_1 *)reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
        }
    }
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        *out_edx = edx;
        *out_eax = ((XI_AT(0) YmElem_dtor(0u, (struct o_10044970_1 *)self, reg_ebp, reg_ebx, reg_edi, reg_esi, in_pf, in_sf, in_zf, reg_ebx, (uint32_t)reg_edi, (struct o_10044970_1 *)reg_esi, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    return;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_ctor_alt(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a7) YmSoundElem_ctor_alt((struct o_10036af0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
