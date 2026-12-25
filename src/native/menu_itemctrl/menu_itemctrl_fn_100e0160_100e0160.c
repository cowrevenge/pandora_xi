/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e0160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_itemctrl_fn_100e0160_100e0160.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t menu_itemctrl_fn_100e0160(uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = in_eax;
        goto L_100e018d;
    }
    edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    edi = edx + 0x3aeb0u;
    eax = 0u;
    ecx = 0x3ccu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0x105u, 0u, 0u, (*out_ecx), edi, edx, edx, 0x105u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_100e0191;
    }
    eax = t1;
L_100e018d: ;
    return eax & 0xffffff00u;
L_100e0191: ;
    xi_st16(XI_PTR(unsigned char *, eax) + (8), (uint16_t)((uint16_t)arg2));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(arg1));
    pnx_esp = pnx_sp0_src - 0x4u;
    pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), 0xcu, 0u);
    t4 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st16(XI_PTR(unsigned char *, t4) + (245220), (uint16_t)((uint16_t)arg2));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (245216), (uint32_t)(arg1));
    return (t4 & 0xffffff00u) | 1u;
    return eax;
}
