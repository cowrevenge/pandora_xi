/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10109430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GNString_SubString_10109430.h"
#include "GNString__copyData_101092c0.h"
#include "GNString_assign_substring_10109340.h"
#include "GNString_ctor_RC8GNString_101091b0.h"
#include "GNString_fn_10109110_10109110.h"
#include "NetCellFont_Release_101090a0.h"

uint32_t GNString_SubString(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    *out_edx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x18u);
    (GNString_fn_10109110((uint32_t)(pnx_sp0_src + (uint32_t)(-8)), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t1 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t1) + (4)) == 0u)
    {
        edx = t1;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t1) + (4));
        edx = t1;
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
            if ((uint16_t)arg3 != 0u)
            {
                if ((uint16_t)arg2 == 0u)
                {
                    eax = 0u;
                    edx = (edx & 0xffff0000u) | (uint16_t)arg2;
                    goto L_1010946f;
                }
                eax = 0u;
                edx = (edx & 0xffff0000u) | (uint16_t)arg2;
L_10109463: ;
                if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) == 0u) goto L_1010946f;
                if ((uint16_t)(eax + 1u) < (uint16_t)edx)
                {
                    eax = eax + 1u;
                    ecx = ecx + 1u;
                    goto L_10109463;
                }
                eax = eax + 1u;
                ecx = ecx + 1u;
L_1010946f: ;
                if ((int16_t)arg3 <= 0)
                {
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(ecx));
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0xcu;
                    GNString__copyData(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), ecx, 0u, eax, 0u, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
                    t3 = (*out_edx);
                    edx = t3;
                }
                else
                {
                    if ((int16_t)arg3 <= 0)
                    {
                        eax = 0u;
                        goto L_1010948a;
                    }
                    eax = 0u;
L_1010947b: ;
                    if (xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(int16_t)eax)) == 0u)
                    {
                        edx = (uint32_t)(int16_t)eax;
                        goto L_1010948a;
                    }
                    edx = (uint32_t)(int16_t)eax;
                    if ((int16_t)(eax + 1u) < (int16_t)arg3)
                    {
                        eax = eax + 1u;
                        goto L_1010947b;
                    }
                    eax = eax + 1u;
L_1010948a: ;
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(ecx));
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0xcu;
                    GNString_assign_substring(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), ecx, eax, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
                    t2 = (*out_edx);
                    edx = t2;
                }
            }
        }
    }
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t4 = (GNString_ctor_RC8GNString(arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t5 = (*out_edx);
    (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), edx, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    return arg1;
    return eax;
}
