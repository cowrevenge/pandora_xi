/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024d6d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_ApplyChannels_1024d6d0.h"
#include "StModelItem_Activate_10252a20.h"

void StAvatar_ApplyChannels(uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ebx;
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
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (StModelItem_Activate(arg1 + 0xa8u, 0x80u, in_eax, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t2 = machine_edx;
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) & 0x20u) == 0u)
    {
        edx = t2;
        esi = 0u;
        edi = arg1 + 0xf0u;
L_1024d6fa: ;
        t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (120));
        *out_ecx = (uint32_t)((int32_t)esi >> 1u);
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
        t4 = pnx_gcall(0x10251090u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)((uint32_t)((int32_t)esi >> 1u)), (uint32_t)(uintptr_t)(t3));
        t5 = in_ecx;
        t6 = xi_ld32(XI_PTR(unsigned char *, edi) + (12));
        *out_edx = t6;
        pnx_gcall(0x1026fa00u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t6), 1u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)((uint32_t)((int32_t)esi >> 1u)), (uint32_t)(uintptr_t)(t3));
        t7 = machine_edx;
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
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            pnx_gcall(0x10251090u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi - 8u), 0xffffffffu, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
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
