/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ec350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x02C_itemsearch_100ec350.h"
#include "fn_10312090_10312090.h"

uint32_t send_0x02C_itemsearch(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100ec36e;
    }
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0x2cu, 0u, 0u);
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
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t2 = fn_10312090(esi + 8u, arg2, 0x40u, (eax & 0xffffff00u) | (uint8_t)arg1, in_edx, &pnx_callee_edx);
    t3 = in_ecx;
    t4 = in_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc4d0u)(esi, 0x48u, 0u);
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246088), (uint32_t)(arg3));
    t5 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, t5) + (246092), (uint32_t)(arg4));
    return (t5 & 0xffffff00u) | 1u;
    return eax;
}
