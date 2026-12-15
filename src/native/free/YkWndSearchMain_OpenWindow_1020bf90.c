/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020bf90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMain_OpenWindow_1020bf90.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndList_SetLine_101f6700.h"
#include "YkWndSearchMain_YkWndSearchMain_is_anonymous_search_1020c440.h"
#include "YkWndSearchMain_fn_1020be90_1020be90.h"

void YkWndSearchMain_OpenWindow(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1020bfd8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020bfd8;
    case 0x1020bfe3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020bfe3;
    case 0x1020bfeau: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020bfea;
    case 0x1020bfecu: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020bfec;
    case 0x1020c004u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020c004;
    default: break;
    }
E_1020bf90:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((YkWndSearchMain_fn_1020be90((struct YkWndSearchMain *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self), edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u));
    t2 = machine_edx;
    t3 = (uint32_t)(uintptr_t)((YkWndList_SetLine((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0xfu), 0u));
    t4 = machine_edx;
    xi_st16(self + (22), (uint16_t)(7u));
    xi_st32(self + (48), (uint32_t)(0x103859a4u));
    xi_st16(self + (38), (uint16_t)(0x10u));
    xi_st8(self + (44), (uint8_t)(4u));
    xi_st8(self + (45), (uint8_t)(4u));
    *out_edx = t4;
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10385a28u, 1u, 0u, in_ebx, 0x10621838u, in_edi, edx, in_esi, in_zf, in_ebx, in_edi, in_esi, 0x10385a28u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t5 = machine_edx;
    if ((XI_GLOBAL(uint32_t, 0x1057847cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1057847cu));
        edx = t5;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1057847cu));
        edx = t5;
E_1020bfd8:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t6 = (uint32_t)(uintptr_t)((YkWndSearchMain_YkWndSearchMain_is_anonymous_search((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), 0u));
        t7 = in_ecx;
        t8 = machine_edx;
        if ((uint8_t)t6 == 0u)
        {
            eax = t6;
            ecx = t7;
            edx = t8;
E_1020bfea:
            loc_8 = 0u;
        }
        else
        {
            eax = t6;
            ecx = t7;
            edx = t8;
E_1020bfe3:
            loc_8 = 0xbdu;
        }
E_1020bfec:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t9 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xdu, loc_8);
        t10 = machine_edx;
        *out_edx = t10;
        t11 = (TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), t9, 2u, eax, edx, 0u, edx, &pnx_callee_edx), 0u);
        t12 = machine_edx;
        eax = t11;
        edx = t12;
    }
E_1020c004:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}
