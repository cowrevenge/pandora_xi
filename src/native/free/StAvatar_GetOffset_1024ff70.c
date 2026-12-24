/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024ff70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_GetOffset_1024ff70.h"
#include "SqBoneTransform_TransformOrigin_1027cd10.h"
#include "SqmdModel_GetItemKind2_10279890.h"

uint32_t StAvatar_GetOffset(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d1;
    double d10;
    double d2;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) & 0x20u) == 0u) goto L_1024ffac;
    d1 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x103890e4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (136)));
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(0xc0000000u));
    xi_stf32(XI_PTR(unsigned char *, arg2) + (0), (float)((float)d1));
    d2 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x103890e4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (144)));
    xi_stf32(XI_PTR(unsigned char *, arg2) + (8), (float)((float)-d2));
    return 0u;
L_1024ffac: ;
    if (arg1 + 0xa8u == 0u)
    {
        eax = arg1;
        goto L_1024ffed;
    }
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (168)) & 4u) == 0u)
    {
        eax = arg1;
        goto L_1024ffed;
    }
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (200))) + (68)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (200))) + (68));
        goto L_1024ffed;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (200))) + (68));
    ecx = arg1 + 0xa8u;
    edx = in_edx;
    ebx = xi_ld32(XI_PTR(unsigned char *, arg1) + (200));
    edi = 0u;
L_1024ffca: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (SqmdModel_GetItemKind2(ebx, edi, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t3) + (0)) != 0xb0001u)
    {
        ecx = t4;
        edx = t5;
        goto L_1024ffe5;
    }
    ecx = t4;
    edx = t5;
    esi = t3;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (28)) != 0u) goto L_1024fff4;
L_1024ffe5: ;
    if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (68)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (68));
        edi = edi + 1u;
        goto L_1024ffca;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (68));
L_1024ffed: ;
    return 0xffffffffu;
L_1024fff4: ;
    t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (28))) + (104));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (28))) + (104), (uint32_t)(0u));
    t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
    pnx_esp = pnx_sp0_src - 0xcu;
    (SqBoneTransform_TransformOrigin(0u, esi, t7, arg2, arg2), 0u);
    d8 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x103890e4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)));
    xi_stf32(XI_PTR(unsigned char *, arg2) + (0), (float)((float)d8));
    d9 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x103890e4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)));
    xi_stf32(XI_PTR(unsigned char *, arg2) + (4), (float)((float)-d9));
    d10 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)) * (double)(XI_GLOBAL(float, 0x103890e4u)));
    xi_stf32(XI_PTR(unsigned char *, arg2) + (8), (float)((float)-d10));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (28))) + (104), (uint32_t)(t6));
    return 0u;
    return eax;
}
