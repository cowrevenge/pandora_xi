/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10132050.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEquip_CanEquipment_10132050.h"
#include "CTkEquip_CanEquipment_get_global_helper_101cc600.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "menu_level_fn_100fd350_100fd350.h"
#include "player_get_sub_job_level_101cc5d0.h"

uint32_t CTkEquip_CanEquipment(unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    if (arg_0x4 == 0u)
    {
        eax = in_eax;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_1013212e;
    }
    esi = arg_0x4;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (5332)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (5332));
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_1013212e;
    }
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    t1 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, esi, edx, &pnx_callee_eax, &pnx_callee_edx);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_1013212e;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    if (!((XI_GLOBAL(uint32_t, 0x10485824u)) & 1u))
    {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_1013212e;
    }
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (112)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (112));
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_1013212e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (112));
    t4 = xi_ld8(XI_PTR(unsigned char *, eax) + (239));
    xi_st8(XI_PTRP(unsigned char *, pnx_sp0) + (4), (uint8_t)((XI_GLOBAL(uint32_t, 0x10485640u))));
    t5 = (XI_GLOBAL(uint32_t, 0x10485640u));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t6 = player_get_sub_job_level(&pnx_callee_eax);
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (5336)) == 0u)
    {
        eax = t6;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_1013212e;
    }
    eax = t6;
    edx = xi_ld32(XI_PTR(unsigned char *, esi) + (5336));
    ebx = (in_ebx & 0xffffff00u) | t4;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (5340)) == 0u)
    {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_1013212e;
    }
    edi = xi_ld32(XI_PTR(unsigned char *, esi) + (5340));
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (5328)) == 0u)
    {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_1013212e;
    }
    ebp = xi_ld32(XI_PTR(unsigned char *, esi) + (5328));
    pf = PARITY((uint8_t)xi_ld32(XI_PTR(unsigned char *, esi) + (5328)));
    zf = xi_ld32(XI_PTR(unsigned char *, esi) + (5328)) == 0u;
    sf = (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (5328)) < 0;
    if ((xi_ld16(XI_PTR(unsigned char *, edx) + (0)) & 1u << (ebx & 0x1fu)) == 0u)
    {
        loc_4 = 1u;
        goto L_1013212e;
    }
    ecx = xi_ld16(XI_PTR(unsigned char *, edx) + (0));
    pf = PARITY((uint8_t)(xi_ld16(XI_PTR(unsigned char *, edx) + (0)) & 1u << (ebx & 0x1fu)));
    zf = (xi_ld16(XI_PTR(unsigned char *, edx) + (0)) & 1u << (ebx & 0x1fu)) == 0u;
    sf = (int32_t)(xi_ld16(XI_PTR(unsigned char *, edx) + (0)) & 1u << (ebx & 0x1fu)) < 0;
    if ((xi_ld32(XI_PTR(unsigned char *, edi) + (0)) & 1u << (arg_0x4 & 0x1fu)) == 0u)
    {
        loc_4 = 1u;
        goto L_1013212e;
    }
    ecx = (ecx & 0xffffff00u) | arg_0x4;
    edx = 1u << (arg_0x4 & 0x1fu);
    if (xi_ld16(XI_PTR(unsigned char *, ebp) + (0)) > (uint8_t)eax)
    {
        eax = (eax & 0xffff0000u) | (uint8_t)eax;
        loc_4 = 1u;
        goto L_1013212e;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t7 = CTkEquip_CanEquipment_get_global_helper();
    t8 = machine_edx;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (5344)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (5344));
        edx = t8;
        goto L_10132111;
    }
    eax = t7;
    ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (5344));
    edx = t8;
    if ((uint8_t)eax < xi_ld8(XI_PTR(unsigned char *, ecx) + (0)))
    {
        loc_4 = 1u;
        goto L_1013212e;
    }
L_10132111: ;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t9 = menu_level_fn_100fd350();
    return (t9 & 0xffffff00u) | (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (5332))) + (0)) & t9) == 0u;
L_1013212e: ;
    return eax & 0xffffff00u;
    return eax;
}
