/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102704e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ModelMinMax_in_file_mdl_step_GetItemKind2_102704e0.h"
#include "SqVec_SetXyz_10274690.h"
#include "SqmdModel_GetItemKind2_10279890.h"

void ModelMinMax_in_file_mdl_step_GetItemKind2(uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;

    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (arg1 != 0xffffffffu)
    {
        ecx = arg1;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1099aeccu)) - 1u;
    }
    t1 = (XI_GLOBAL(uint32_t, 0x1099aed0u));
    t2 = xi_ld32(XI_PTR(unsigned char *, ecx * 0xacu + (XI_GLOBAL(uint32_t, 0x1099aed0u)) + 0xa8u));
    xi_st32(XI_PTR(unsigned char *, ecx * 0xacu + t1 + 0x84u), (uint32_t)(arg2));
    if (t2 != 0u)
    {
        ecx = t1;
        esi = t2;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (68)) > 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
            edx = arg2;
            edi = 0u;
L_1027052c: ;
            *out_eax = eax;
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t3 = (SqmdModel_GetItemKind2(esi, edi, (pnx_sp0_src - 0x18u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t4 = (*out_edx);
            if (xi_ld32(XI_PTR(unsigned char *, t3) + (0)) != 0xb0001u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
                edx = t4;
            }
            else
            {
                eax = t3;
                ecx = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
                edx = t4;
                if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (28))) + (104)) != 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (28))) + (104));
                    if (xi_ld32(XI_PTR(unsigned char *, eax) + (100)) != 0u)
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (100));
                        *out_ecx = ecx;
                        *out_edx = edx;
                        pnx_esp = pnx_sp0_src - 0xcu;
                        (SqVec_SetXyz(eax + 0x78u, arg2, arg2, arg2, &pnx_callee_eax, &pnx_callee_edx), 0u);
                        t5 = (*out_ecx);
                        t6 = (*out_edx);
                        ecx = t5;
                        edx = t6;
                    }
                }
            }
            if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (68)))
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
                edi = edi + 1u;
                goto L_1027052c;
            }
        }
    }
    return;
}
