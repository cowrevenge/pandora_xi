/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ec350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x02C_itemsearch_100ec350.h"
#include "fn_10312090_10312090.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t send_0x02C_itemsearch(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100ec36e;
    }
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0x2cu, 0u, 0u, (*out_ecx), 0u, (*out_edx), (*out_edx), 0x2cu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    if (t1 != 0u)
    {
        eax = t1;
        esi = t1;
        goto L_100ec372;
    }
    eax = t1;
L_100ec36e: ;
    return eax & 0xffffff00u;
L_100ec372: ;
    xi_st8(XI_PTR(unsigned char *, esi) + (4), (uint8_t)((uint8_t)arg1));
    *out_ecx = arg2;
    *out_edx = esi + 8u;
    pnx_esp = pnx_sp0_src - 0x4u;
    t2 = fn_10312090(esi + 8u, arg2, 0x40u, (eax & 0xffffff00u) | (uint8_t)arg1, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), 0x48u, 0u);
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246088), (uint32_t)(arg3));
    t5 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, t5) + (246092), (uint32_t)(arg4));
    return (t5 & 0xffffff00u) | 1u;
    return eax;
}
