/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d2ff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_YkMyroom_CreateDoorActor_101d2ff0.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "XiDoorActor_SetDoor_100acba0.h"
#include "XiDoorActor_XiDoorActor_get_door_position_100ad010.h"
#include "XiDoorActor_ctor_100ac8e0.h"
#include "YkMyroom_YkMyroom_ReleaseObject38_101d30b0.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "fn_10026e90_10026e90.h"

void YkMyroom_YkMyroom_CreateDoorActor(uint32_t pnx_entry, struct YkMyroom *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t eax;
    uint32_t edi;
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
    switch (pnx_entry)
    {
    case 0x101d301cu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101d301c;
    case 0x101d3025u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101d3025;
    case 0x101d3027u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101d3027;
    case 0x101d3051u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_esi); edi = machine_edi; goto E_101d3051;
    case 0x101d305eu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_esi); edi = machine_edi; goto E_101d305e;
    default: break;
    }

    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x894u));
    *out_edx = in_edx;
    t1 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0x894u, 4u, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_edx);
    t3 = YmTask_fn_100748f0(XI_CAST(struct YmTask *, t1), t2, out_edx);
    t4 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
    if (t1 == 0u)
    {
        edx = t4;
    E_101d3025: ;
        eax = 0u;
    }
    else
    {
        eax = t3;
        edx = t4;
        edi = t1;
    E_101d301c: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t5 = (XiDoorActor_ctor(edi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    E_101d3027: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x3032375fu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u), (uint32_t)(eax));
    { pnx_callee_eax = (*out_eax); XiDoorActor_SetDoor(0u, XI_CAST(unsigned char *, eax), 0x3032375fu, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    t7 = (XiDoorActor_XiDoorActor_get_door_position((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), 0u, (*out_eax), &pnx_callee_eax), pnx_callee_eax);
    t8 = (*out_edx);
    if ((uint8_t)t7 != 0u) goto L_101d305e;
    eax = t7;
    edx = t8;
    E_101d3051: ;
    { *out_edx = edx; pnx_callee_esi = (*out_esi); YkMyroom_YkMyroom_ReleaseObject38((uint32_t)(uintptr_t)(self), (*out_eax), out_ecx, out_edx, &pnx_callee_esi); }
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    return;
L_101d305e: ;
    E_101d305e: ;
    t9 = (XI_GLOBAL(uint32_t, 0x104e1ba8u));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u)) + 0x78u), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u)) + 0x34u;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
    fn_10026e90(t10, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), out_edx);
    xi_st8(XI_PTR(unsigned char *, t11 + 0xc0u), (uint8_t)(1u));
    t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(XI_PTR(unsigned char *, t11 + 0x70u), (uint32_t)(t12));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xa0u), (uint32_t)(t11));
    t13 = (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x130u)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x130u)) | 8u);
    t14 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x130u), (uint32_t)(t13));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = t14;
    return;
}
