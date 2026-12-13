/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cb900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_do_LoadItemDataNow_NOICON_a_101cb900.h"
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"
#include "CTkItemInfo_OnDrawPrimitive_step_Draw_shared_step_a_101cb8a0.h"

uint32_t item_do_LoadItemDataNow_NOICON_a(uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        edx = in_edx;
        goto L_101cb931;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    t1 = xi_ld16(XI_PTR(unsigned char *, arg1 * 0x2cu + ecx + 0x9868u));
    *out_eax = arg1 * 0xbu;
    *out_edx = arg1 * 5u;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = CTkItemData_LoadItemDataNow_NOICON(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), t1, eax, (XI_GLOBAL(uint32_t, 0x10621808u)), in_edi, edx, esi, in_edi, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t3 = machine_edx;
    if (t2 != 0u)
    {
        eax = t2;
        esi = arg1 * 0x2cu + ecx + 0x9868u;
        goto L_101cb940;
    }
    edx = t3;
L_101cb931: ;
    if (arg2 != 0u)
    {
        xi_st8(XI_PTR(unsigned char *, arg2) + (0), (uint8_t)(0xffu));
    }
    *out_edx = edx;
    return (arg2 & 0xffffff00u) | 1u;
L_101cb940: ;
    t4 = xi_ld16(XI_PTR(unsigned char *, eax) + (4));
    t5 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
    *out_eax = t5;
    *out_edx = t4;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t6 = CTkItemInfo_OnDrawPrimitive_step_Draw_shared_step_a(t5, t4, esi + 0x10u, arg2, edx, &pnx_callee_edx);
    t7 = machine_edx;
    *out_edx = t7;
    return t6;
    return eax;
}
