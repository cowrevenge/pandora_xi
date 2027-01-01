/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024ff70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_GetOffset_1024ff70.h"
#include "SqBoneTransform_TransformOrigin_1027cd10.h"
#include "SqmdModel_GetItemKind2_10279890.h"

uint32_t StAvatar_GetOffset(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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

    if ((xi_ld8(XI_PTR(unsigned char *, arg1)) & 0x20u) == 0u) goto L_1024ffac;
    d1 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x103890e4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0x88u)));
    xi_st32(XI_PTR(unsigned char *, arg2 + 4u), (uint32_t)(0xc0000000u));
    xi_stf32(XI_PTR(unsigned char *, arg2), (float)((float)d1));
    d2 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x103890e4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0x90u)));
    xi_stf32(XI_PTR(unsigned char *, arg2 + 8u), (float)((float)-d2));
    return 0u;
L_1024ffac: ;
    if (arg1 + 0xa8u == 0u)
    {
        eax = arg1;
        goto L_1024ffed;
    }
    if ((xi_ld8(XI_PTR(unsigned char *, arg1 + 0xa8u)) & 4u) == 0u)
    {
        eax = arg1;
        goto L_1024ffed;
    }
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 + 0xc8u)) + 0x44u)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 + 0xc8u)) + 0x44u));
        goto L_1024ffed;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 + 0xc8u)) + 0x44u));
    ecx = arg1 + 0xa8u;
    edx = in_edx;
    ebx = xi_ld32(XI_PTR(unsigned char *, arg1 + 0xc8u));
    edi = 0u;
L_1024ffca: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t3 = (SqmdModel_GetItemKind2(ebx, edi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t3)) != 0xb0001u)
    {
        ecx = t4;
        edx = t5;
        goto L_1024ffe5;
    }
    ecx = t4;
    edx = t5;
    esi = t3;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu)) != 0u) goto L_1024fff4;
L_1024ffe5: ;
    if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebx + 0x44u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx + 0x44u));
        edi = edi + 1u;
        goto L_1024ffca;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ebx + 0x44u));
L_1024ffed: ;
    return 0xffffffffu;
L_1024fff4: ;
    t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu)) + 0x68u));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu)) + 0x68u), (uint32_t)(0u));
    t7 = xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu));
    SqBoneTransform_TransformOrigin(0u, (pnx_sp0_src - 0x1cu), esi, t7, arg2);
    d8 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x103890e4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2)));
    xi_stf32(XI_PTR(unsigned char *, arg2), (float)((float)d8));
    d9 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x103890e4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 4u)));
    xi_stf32(XI_PTR(unsigned char *, arg2 + 4u), (float)((float)-d9));
    d10 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 8u)) * (double)(XI_GLOBAL(float, 0x103890e4u)));
    xi_stf32(XI_PTR(unsigned char *, arg2 + 8u), (float)((float)-d10));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu)) + 0x68u), (uint32_t)(t6));
    return 0u;
}
