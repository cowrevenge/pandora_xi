/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10252b70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StModelItem_SetVec78_10252b70.h"
#include "SqVec_SetXyz_10274690.h"
#include "SqmdModel_GetItemKind2_10279890.h"

uint32_t StModelItem_SetVec78(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    if (arg1 != 0u)
    {
        if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) & 4u) != 0u)
        {
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (32))) + (68)) > 0)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (32))) + (68));
                edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
                edx = in_edx;
                esi = 0u;
L_10252b90: ;
                *out_eax = eax;
                *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                t1 = (SqmdModel_GetItemKind2(edi, esi, (pnx_sp0_src - 0x18u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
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
                            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (100));
                            *out_ecx = ecx;
                            *out_edx = edx;
                            pnx_esp = pnx_sp0_src - 0xcu;
                            (SqVec_SetXyz(eax + 0x78u, arg2, arg2, arg2, &pnx_callee_eax, &pnx_callee_edx), 0u);
                            t3 = (*out_ecx);
                            t4 = (*out_edx);
                            ecx = t3;
                            edx = t4;
                        }
                    }
                }
                if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (68)))
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (68));
                    esi = esi + 1u;
                    goto L_10252b90;
                }
            }
        }
    }
    return 0u;
    return eax;
}
