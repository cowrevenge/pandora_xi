/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10252ae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StModelItem_SetPositionAndScale_10252ae0.h"
#include "SqQuat_QuatFromEuler_1027ab00.h"
#include "SqVec_SetXyz_10274690.h"
#include "SqmdModel_GetItemKind2_10279890.h"

uint32_t StModelItem_SetPositionAndScale(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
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
        if ((xi_ld8(XI_PTR(unsigned char *, arg1)) & 4u) != 0u)
        {
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 + 0x20u)) + 0x44u)) > 0)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 + 0x20u)) + 0x44u));
                ebx = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x20u));
                ecx = (uint32_t)(uintptr_t)(self);
                edx = in_edx;
                edi = 0u;
L_10252b01: ;
                *out_eax = eax;
                *out_edx = edx;
                { pnx_callee_eax = (*out_eax); t1 = (SqmdModel_GetItemKind2(ebx, edi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                t2 = (*out_edx);
                if (xi_ld32(XI_PTR(unsigned char *, t1)) != 0xb0001u)
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, t1));
                    edx = t2;
                }
                else
                {
                    eax = t1;
                    ecx = xi_ld32(XI_PTR(unsigned char *, t1));
                    edx = t2;
                    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax + 0x1cu)) + 0x68u)) != 0u)
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax + 0x1cu)) + 0x68u));
                        if (xi_ld32(XI_PTR(unsigned char *, eax + 0x64u)) != 0u)
                        {
                            esi = xi_ld32(XI_PTR(unsigned char *, eax + 0x64u));
                            t3 = xi_ld32(XI_PTR(unsigned char *, arg2 + 8u));
                            t4 = xi_ld32(XI_PTR(unsigned char *, arg2 + 4u));
                            t5 = xi_ld32(XI_PTR(unsigned char *, arg2));
                            { pnx_callee_eax = (*out_eax); (SqVec_SetXyz(esi + 0x5cu, t5, t4, t3, &pnx_callee_eax, out_edx), pnx_callee_eax); }
                            t6 = xi_ld32(XI_PTR(unsigned char *, arg3 + 8u));
                            t7 = xi_ld32(XI_PTR(unsigned char *, arg3 + 4u));
                            *out_ecx = xi_ld32(XI_PTR(unsigned char *, arg3));
                            *out_edx = t6;
                            t8 = xi_ld32(XI_PTR(unsigned char *, arg3));
                            { xi_st32(pnx_sp0 + (-32), (uint32_t)(esi + 0x5cu)); xi_st32(pnx_sp0 + (-28), (uint32_t)(t5)); xi_st32(pnx_sp0 + (-24), (uint32_t)(t4)); xi_st32(pnx_sp0 + (-20), (uint32_t)(t3)); SqQuat_QuatFromEuler(esi + 0x68u, (pnx_sp0_src - 0x34u), xi_as_f32(t8), xi_as_f32(t7), xi_as_f32(t6), pnx_callee_st, &pnx_callee_top, 0x27fu); }
                            t9 = (*out_ecx);
                            t10 = (*out_edx);
                            ecx = t9;
                            edx = t10;
                        }
                    }
                }
                if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebx + 0x44u)))
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, ebx + 0x44u));
                    edi = edi + 1u;
                    goto L_10252b01;
                }
            }
        }
    }
    return 0u;
}
