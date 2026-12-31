/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024d6d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_ApplyChannels_1024d6d0.h"
#include "Mdl_SetChannelFlag80_1026fa00.h"
#include "StChannel_RegisterItem_10251090.h"
#include "StModelItem_Activate_10252a20.h"

void StAvatar_ApplyChannels(uint32_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ebx;
    uint32_t edi;
    uint32_t edx = in_edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (StModelItem_Activate(arg1 + 0xa8u, 0x80u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) & 0x20u) == 0u)
    {
        edx = t2;
        esi = 0u;
        edi = arg1 + 0xf0u;
L_1024d6fa: ;
        t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (120));
        *out_ecx = (uint32_t)((int32_t)esi >> 1u);
        pnx_esp = pnx_sp0_src - 0xcu;
        t4 = StChannel_RegisterItem(0u, XI_CAST(unsigned char *, (*out_ecx)), edi, (uint32_t)((int32_t)esi >> 1u), t3, edx, esi, in_fswx, edi, esi, (pnx_sp0_src - 0x20u), edi, (uint32_t)((int32_t)esi >> 1u), t3, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t5 = (*out_ecx);
        t6 = xi_ld32(XI_PTR(unsigned char *, edi) + (12));
        *out_edx = t6;
        (Mdl_SetChannelFlag80(XI_CAST(unsigned char *, (*out_ecx)), t6, 1u, edi, esi, (pnx_sp0_src - 0x28u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
        t7 = (*out_edx);
        if ((int32_t)(esi + 1u) < 4)
        {
            edx = t7;
            esi = esi + 1u;
            edi = edi + 0x1cu;
            goto L_1024d6fa;
        }
    }
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (176)) >= 0)
    {
        ebx = 4u;
        esi = arg1 + 0x168u;
        edi = arg1 + 0x78u;
L_1024d735: ;
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (16)) != 0u)
        {
            t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (176));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t8));
            pnx_esp = pnx_sp0_src - 0x10u;
            StChannel_RegisterItem(0u, XI_CAST(unsigned char *, (*out_ecx)), esi - 8u, 0xffffffffu, xi_ld32(XI_PTR(unsigned char *, edi) + (0)), edx, esi, in_fswx, edi, esi, (pnx_esp - 0x10u), esi - 8u, 0xffffffffu, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        }
        if (ebx != 1u)
        {
            ebx = ebx - 1u;
            esi = esi + 0x1cu;
            edi = edi + 4u;
            goto L_1024d735;
        }
    }
    return;
}
