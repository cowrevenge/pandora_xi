/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100979b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiActor_build_display_name_100979b0.h"
#include "XiAtelBuff_fn_100977f0_100977f0.h"

uint32_t CXiActor_build_display_name(unsigned char *self, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st8(pnx_sp0 + (-2), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-1), (uint8_t)(0u));
    XI_GLOBAL(uint8_t, 0x1047fab8u) = (uint8_t)(0u);
;
    xi_st32(pnx_sp0 + (-16), xi_ld32(pnx_sp0 + (-12)));
    t1 = (uint32_t)(uintptr_t)(XiAtelBuff_fn_100977f0((struct XiAtelBuff *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, in_edx, 0u, in_edx, &pnx_callee_edx));
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        if ((xi_ld32(self + (120)) & 0xff000000u) == 0u)
        {
            if (!(xi_ld32(self + (316)) >> 7u & 1u))
            {
                eax = xi_ld32(self + (316)) >> 7u;
            }
            else
            {
                eax = xi_ld32(self + (316)) >> 7u;
                xi_st8(pnx_sp0 + (-2), (uint8_t)(0xd2u));
            }
        }
        ecx = 0u;
        edx = 0u;
L_100979ed: ;
        if (xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2)))) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2))));
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2))));
            xi_st8(XI_PTR(unsigned char *, 0x1047fab8u + edx), (uint8_t)((uint8_t)eax));
            edx = edx + 1u;
        }
        if (ecx + 1u < 2u)
        {
            ecx = ecx + 1u;
            goto L_100979ed;
        }
        xi_st8(XI_PTR(unsigned char *, 0x1047fab8u + edx), (uint8_t)(0u));
        XI_GLOBAL(uint8_t, 0x1047fb37u) = (uint8_t)(0u);
;
    }
    return 0x1047fab8u;
    return eax;
}
