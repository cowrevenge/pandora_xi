/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f45d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MogLayout4Menu_OnInitialUpdatePrimitive_101f45d0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "MogLayout2Menu_wraps_CanBePut_101ce130.h"
#include "YkMyroom_SetFurnitureInitedFlag_101d30f0.h"
#include "YkMyroom_YkMyroom_find_furniture_by_actor_101d3ef0.h"
#include "menu_phase_mode_set_101236e0.h"
#include "mog_locker_get_lease_word_100eb960.h"

void MogLayout4Menu_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    xi_st32(self + (20), (uint32_t)(0x42u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    (menu_phase_mode_set(0x3eu), 0u);
    t1 = in_ecx;
    t2 = machine_edx;
    *out_edx = t2;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t3 = (mog_locker_get_lease_word(2u, &pnx_callee_eax), 0u);
    t4 = machine_edx;
    *out_edx = t4;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
    t5 = (YkMyroom_SetFurnitureInitedFlag((XI_GLOBAL(uint32_t, 0x106631d4u)), &pnx_callee_eax), 0u);
    t6 = machine_edx;
    *out_edx = t6;
    t7 = YkMyroom_YkMyroom_find_furniture_by_actor(XI_CAST(struct YkMyroom *, (XI_GLOBAL(uint32_t, 0x106631d4u))), t5, edx, edx, &pnx_callee_edx);
    t8 = machine_edx;
    if (t7 == 0u)
    {
        esi = (uint16_t)t3;
        edi = 1u;
    }
    else
    {
        eax = t7;
        edx = t8;
        esi = (uint16_t)t3;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t9 = MogLayout2Menu_wraps_CanBePut(XI_CAST(unsigned char *, eax), edx, edx, &pnx_callee_edx);
        edi = t9;
    }
    if ((int32_t)(esi - xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e34u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e34u))) + (12)) + 0x18u))) >= (int32_t)edi)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10666e34u));
        edx = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e34u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e34u))) + (12)) + 0x18u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10666e34u));
        edx = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e34u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e34u))) + (12)) + 0x18u));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 3u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, edx, esi, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t10 = machine_edx;
        eax = (XI_GLOBAL(uint32_t, 0x10666e34u));
        edx = t10;
    }
    if (xi_ld8(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, eax) + (12)) + 0x18u)) > 1u)
    {
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t11 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 5u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, edx, esi, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t12 = machine_edx;
        eax = t11;
        edx = t12;
    }
    *out_edx = edx;
    return;
}
