/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020c140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuZone_MakeListWorld_1020c140.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndSearchMain_YkWndSearchMain_set_zone_filter_digit_1020c0f0.h"
#include "fn_10312031_10312031.h"

uint32_t YkWndSearchMenuZone_MakeListWorld(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_esi, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (68));
    if ((int32_t)(t1 & 0xfu) < 4)
    {
        eax = t1 & 0xfu;
        edx = t1;
    }
    else
    {
        edx = t1;
        eax = 3u;
    }
    t2 = xi_ld16(XI_PTR(unsigned char *, eax * 2u + (XI_GLOBAL(uint32_t, 0x106644e4u)) + 0xeu));
    xi_st32(XI_PTR(unsigned char *, arg2) + (72), (uint32_t)(t2));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t3 = (uint32_t)(uintptr_t)(YkWndSearchMain_YkWndSearchMain_set_zone_filter_digit((struct YkWndSearchMain *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx));
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
    t5 = (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 0u, 0x20u, t3, 0x80808080u, t4, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_edx);
    t7 = (YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 4u, 1u, arg2 + 4u, 0x60808080u, t6, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (72), (uint32_t)(arg2));
    *out_ecx = t8;
    *out_edx = t9;
    t10 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(9u, 0x27u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    *out_ebx = arg2 + 4u;
    *out_edx = t12;
    t13 = fn_10312031(0u, XI_CAST(unsigned char *, arg2 + 4u), 0x1034f7e0u, t10, eax, in_ebp, in_ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t14 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t14;
    return (t13 & 0xffffff00u) | 1u;
    return eax;
}
