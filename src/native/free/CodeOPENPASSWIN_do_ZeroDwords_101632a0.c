/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101632a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CodeOPENPASSWIN_do_ZeroDwords_101632a0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "TargetMenu_ZeroDwords_101633d0.h"
#include "YmResource_fn_10071050_10071050.h"

void CodeOPENPASSWIN_do_ZeroDwords(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (TargetMenu_ZeroDwords((uint32_t *)(uintptr_t)(uintptr_t)(self)), 0u);
    t1 = (*out_edx);
    if (xi_ld32(self + (12)) == 0u)
    {
        edx = t1;
    }
    else
    {
        ecx = xi_ld32(self + (12));
        edx = t1;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t2 = (*out_edx);
        xi_st32(self + (12), (uint32_t)(0u));
        edx = t2;
    }
    if (xi_ld32(self + (16)) != 0u)
    {
        eax = xi_ld32(self + (16));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
        {
            if (eax != 0u)
            {
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                t3 = (CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))), eax, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), in_edi, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t4 = (*out_edx);
                (YmResource_fn_10071050(eax, (uint32_t)(uintptr_t)(self + 0x10u), 0u, edx, 0u), 0u);
                xi_st32(self + (16), (uint32_t)(0u));
            }
        }
    }
    return;
}
