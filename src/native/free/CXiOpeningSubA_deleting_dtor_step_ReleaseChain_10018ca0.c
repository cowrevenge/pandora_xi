/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10018ca0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiOpeningSubA_deleting_dtor_step_ReleaseChain_10018ca0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"

void CXiOpeningSubA_deleting_dtor_step_ReleaseChain(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    xi_st32(self + (0), (uint32_t)(0x10329fe0u));
    edx = in_edx;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u);
    edi = 6u;
L_10018cb0: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
            t1 = (CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, eax), eax, eax, edi, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            t2 = machine_edx;
            *out_edx = t2;
            ((uint32_t (*)(void))(uintptr_t)0x10071050u)();
            t3 = machine_edx;
            edx = t3;
        }
    }
    if (edi != 1u)
    {
        esi = esi + 4u;
        edi = edi - 1u;
        goto L_10018cb0;
    }
    return;
}
