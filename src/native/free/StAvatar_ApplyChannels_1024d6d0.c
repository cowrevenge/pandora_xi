/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024d6d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_ApplyChannels_1024d6d0.h"
#include "Mdl_SetChannelFlag80_1026fa00.h"
#include "StChannel_RegisterItem_10251090.h"
#include "StModelItem_Activate_10252a20.h"

uint32_t StAvatar_ApplyChannels(uint32_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_ebp = 0u;
    uint32_t eax;
    uint32_t ebx;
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
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_edx = in_edx;
    { pnx_callee_eax = in_eax; t1 = (StModelItem_Activate(arg1 + 0xa8u, 0x80u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if ((xi_ld8(XI_PTR(unsigned char *, arg1)) & 0x20u) == 0u)
    {
        esi = 0u;
        edi = arg1 + 0xf0u;
L_1024d6fa: ;
        t3 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x78u));
        reg_eax = t3;
        *out_ecx = (uint32_t)((int32_t)esi >> 1u);
        { pnx_callee_eax = reg_eax; t4 = StChannel_RegisterItem(0u, XI_CAST(unsigned char *, (*out_ecx)), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_edi, reg_esi, (pnx_sp0_src - 0x20u), edi, (uint32_t)((int32_t)esi >> 1u), t3, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t5 = (*out_ecx);
        eax = t4;
        ecx = t5;
        t6 = xi_ld32(XI_PTR(unsigned char *, edi + 0xcu));
        *out_edx = t6;
        (Mdl_SetChannelFlag80(XI_CAST(unsigned char *, (*out_ecx)), t6, 1u, reg_edi, reg_esi, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
        t7 = (*out_edx);
        edx = t7;
        if ((int32_t)(esi + 1u) < 4)
        {
            esi = esi + 1u;
            edi = edi + 0x1cu;
            goto L_1024d6fa;
        }
    }
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0xb0u)) < 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0xb0u));
    }
    else
    {
        ebx = 4u;
        esi = arg1 + 0x168u;
        edi = arg1 + 0x78u;
L_1024d735: ;
        if (xi_ld32(XI_PTR(unsigned char *, esi + 0x10u)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x10u));
        }
        else
        {
            t8 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0xb0u));
            xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(t8));
            reg_eax = t8;
            { pnx_callee_eax = reg_eax; t9 = StChannel_RegisterItem(0u, XI_CAST(unsigned char *, (*out_ecx)), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_edi, reg_esi, (pnx_sp0_src - 0x20u), esi - 8u, 0xffffffffu, xi_ld32(XI_PTR(unsigned char *, edi)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            eax = t9;
        }
        if (ebx != 1u)
        {
            ebx = ebx - 1u;
            esi = esi + 0x1cu;
            edi = edi + 4u;
            goto L_1024d735;
        }
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    return eax;
}
