/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fa9c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_OnDrawPrimitive_101fa9c0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "fn_10312031_10312031.h"

void YkWndMapMain_OnDrawPrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x30u;
uint32_t eax;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    if (xi_ld16(self + (260)) != 6u)
    {
        if ((int32_t)xi_ld32(self + (252)) >= 0)
        {
            eax = xi_ld32(self + (252));
            if ((XI_GLOBAL(uint32_t, 0x1057847cu)) != 0u)
            {
                esi = (XI_GLOBAL(uint32_t, 0x1057847cu));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
                if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) != 0u)
                {
                    if (xi_ld32(self + (152)) != 0u)
                    {
                        xi_st16(pnx_sp0 + (-28), (uint16_t)(0u));
                        xi_st16(pnx_sp0 + (-26), (uint16_t)(0u));
                        t1 = xi_ld16(self + (1660));
                        xi_st16(pnx_sp0 + (-24), (uint16_t)(0u));
                        xi_st16(pnx_sp0 + (-22), (uint16_t)(0u));
                        t2 = (uint32_t)((int32_t)((uint32_t)(int16_t)t1 + ((uint32_t)((int32_t)((uint32_t)(int16_t)t1 - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, 0x103821fcu + eax * 0xeu)) - 0x10u) >> 0x1fu) & 0x1fu) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, 0x103821fcu + eax * 0xeu)) - 0x10u) >> 5u) + 1u;
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(t2));
                        t3 = (uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(self + (1658)) + ((uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(self + (1658)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, 0x103821fau + eax * 0xeu)) - 0x10u) >> 0x1fu) & 0x1fu) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, 0x103821fau + eax * 0xeu)) - 0x10u) >> 5u) + 0x41u;
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(t3));
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x10384fecu));
                        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x34u);
                        t4 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0x10384fecu, in_ebp, in_edx, esi, esi, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
                        pnx_esp = pnx_sp0_src - 0x1cu;
                        (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))) + (8))), (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), esi, (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x80808080u));
                        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                        t5 = xi_ld32(pnx_sp0 + (-22)) + 3u;
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(t5));
                        t6 = xi_ld32(pnx_sp0 + (-28));
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(t6));
                        pnx_esp = pnx_sp0_src - 0x20u;
                        pnx_gcall_at(pnx_esp, 0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))), 0x80808080u, (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
                    }
                }
            }
        }
    }
    return;
}
