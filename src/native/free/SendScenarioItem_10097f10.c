/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10097f10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SendScenarioItem_10097f10.h"
#include "gcZoneSendQueSearch_100fc3c0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

uint32_t SendScenarioItem(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    if ((int32_t)arg1 < 0)
    {
        eax = in_eax;
        goto L_10097fc4;
    }
    if ((int32_t)arg1 >= 128)
    {
        eax = in_eax;
        goto L_10097fc4;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x104800b8u + arg1 * 4u)) | arg2;
    xi_st32(XI_PTR(unsigned char *, 0x104800b8u + arg1 * 4u), (uint32_t)(t1));
    *out_ecx = t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = menu_fulllog_fn_101cc4f0();
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 != 0u)
    {
        ecx = t3;
        edx = t4;
        edi = t2;
        goto L_10097f4e;
    }
    eax = t2;
    return (eax & 0xffffff00u) | 1u;
L_10097f4e: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t5 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0x64u, 0u, 0u, (*out_ecx), edi, edx, edx, 0x64u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    if (t5 == 0u)
    {
        eax = t5;
        goto L_10097fc4;
    }
    eax = t5;
    edx = t6;
    if ((int32_t)arg1 < 16)
    {
        ecx = 0u;
        ebx = 0u;
        goto L_10097f7d;
    }
    ecx = 0u;
    ebx = 0u;
L_10097f6a: ;
    if ((int32_t)((uint16_t)(ecx + 0x10u) + 0x10u) <= (int32_t)arg1)
    {
        ecx = ecx + 0x10u;
        ebx = ebx + 1u;
        goto L_10097f6a;
    }
    edx = (uint16_t)(ecx + 0x10u) + 0x10u;
    ecx = ecx + 0x10u;
    ebx = ebx + 1u;
L_10097f7d: ;
    xi_st16(XI_PTR(unsigned char *, eax) + (72), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, edi) + (116))));
    t7 = xi_ld32(XI_PTR(unsigned char *, edi) + (120));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(t7));
    ecx = 0x104800b8u + (uint16_t)ecx * 4u;
    edx = eax + 8u;
    esi = 0x10u;
L_10097fa0: ;
    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0))));
    if (esi != 1u)
    {
        ecx = ecx + 4u;
        edx = edx + 4u;
        esi = esi - 1u;
        goto L_10097fa0;
    }
    ecx = ecx + 4u;
    edx = edx + 4u;
    xi_st16(XI_PTR(unsigned char *, eax) + (74), (uint16_t)((uint16_t)ebx));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t8 = pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), 0x4cu, 0u);
    return (t8 & 0xffffff00u) | 1u;
L_10097fc4: ;
    return eax & 0xffffff00u;
    return eax;
}
