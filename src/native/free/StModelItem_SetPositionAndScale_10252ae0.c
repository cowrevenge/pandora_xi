/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10252ae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StModelItem_SetPositionAndScale_10252ae0.h"
#include "SqVec_SetXyz_10274690.h"
#include "SqmdModel_GetItemKind2_10279890.h"

uint32_t StModelItem_SetPositionAndScale(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;

    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1 != 0u)
    {
        if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) & 4u) != 0u)
        {
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (32))) + (68)) > 0)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (32))) + (68));
                ebx = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
                edx = in_edx;
                edi = 0u;
L_10252b01: ;
                *out_eax = eax;
                *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                t1 = (SqmdModel_GetItemKind2(ebx, edi, (pnx_sp0_src - 0x1cu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                t2 = (*out_edx);
                if (xi_ld32(XI_PTR(unsigned char *, t1) + (0)) != 0xb0001u)
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
                    edx = t2;
                }
                else
                {
                    eax = t1;
                    ecx = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
                    edx = t2;
                    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (28))) + (104)) != 0u)
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (28))) + (104));
                        if (xi_ld32(XI_PTR(unsigned char *, eax) + (100)) != 0u)
                        {
                            esi = xi_ld32(XI_PTR(unsigned char *, eax) + (100));
                            t3 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
                            t4 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
                            t5 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
                            pnx_esp = pnx_sp0_src - 0x10u;
                            (SqVec_SetXyz(esi + 0x5cu, t5, t4, t3, &pnx_callee_eax, &pnx_callee_edx), 0u);
                            t6 = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
                            t7 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
                            *out_ecx = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
                            *out_edx = t6;
                            t8 = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
                            pnx_gcall_at(pnx_esp, 0x1027ab00u, 0x0u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)(esi + 0x68u), (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(esi + 0x5cu), (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t3));
                            t9 = (*out_ecx);
                            t10 = (*out_edx);
                            ecx = t9;
                            edx = t10;
                        }
                    }
                }
                if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (68)))
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (68));
                    edi = edi + 1u;
                    goto L_10252b01;
                }
            }
        }
    }
    return 0u;
    return eax;
}
