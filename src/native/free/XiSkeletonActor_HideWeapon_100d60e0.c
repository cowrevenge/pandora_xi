/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d60e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_HideWeapon_100d60e0.h"
#include "KzObject_GetOsmResFile_10029e70.h"
#include "KzObject_fn_1002c710_1002c710.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"
#include "XiSkeletonActor_XiSkeletonActor_part_is_shown_100d6180.h"
#include "XiSkeletonActor_set_weapon_visible_1002c730.h"

void XiSkeletonActor_HideWeapon(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((int32_t)arg1 >= 0) goto L_100d60f8;
    if ((int32_t)arg1 > 9)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_100d6169;
    }
L_100d60f8: ;
    t1 = (arg1 + 0x30u) << 0x18u | 0x706577u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-24)));
    t2 = (uint32_t)(uintptr_t)((XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u), &pnx_callee_eax), 0u));
    t3 = machine_edx;
    if (xi_ld32(XI_PTR(unsigned char *, t2) + (0)) == 0u)
    {
        eax = t2;
        edx = t3;
        goto L_100d615f;
    }
    edx = t3;
    ebp = xi_ld32(XI_PTR(unsigned char *, t2) + (0));
    loc_8 = t1;
L_100d611c: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t4 = (KzObject_GetOsmResFile(ebp, &pnx_callee_eax), 0u);
    t5 = machine_edx;
    if (xi_ld32(XI_PTR(unsigned char *, t4) + (0)) == 0u)
    {
        eax = t4;
        edx = t5;
        goto L_100d6150;
    }
    edx = t5;
    esi = 0u;
    edi = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
L_100d612b: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t6 = (uint32_t)(uintptr_t)(KzObject_fn_1002c710((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u), esi, eax, edx, edx, esi));
    t7 = machine_edx;
    if (t6 != loc_8)
    {
        eax = t6;
        edx = t7;
    }
    else
    {
        edx = t7;
        *out_eax = arg2;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t8 = (uint32_t)(uintptr_t)(XiSkeletonActor_set_weapon_visible((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u), esi, 1u, arg2, 1u, arg2, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
        t9 = machine_edx;
        eax = t8;
        edx = t9;
    }
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (4)) != 0u)
    {
        esi = esi + 1u;
        edi = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
        goto L_100d612b;
    }
L_100d6150: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (4)) != 0u)
    {
        ebp = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
        goto L_100d611c;
    }
L_100d615f: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t10 = (uint32_t)(uintptr_t)((XiSkeletonActor_XiSkeletonActor_part_is_shown((struct XiSkeletonActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, edx, edx, &pnx_callee_edx), 0u));
    t11 = machine_edx;
    eax = t10;
    edx = t11;
L_100d6169: ;
    *out_edx = edx;
    return;
}
