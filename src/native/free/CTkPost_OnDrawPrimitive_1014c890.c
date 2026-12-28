/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014c890.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPost_OnDrawPrimitive_1014c890.h"
#include "CTkItemData_IsLoaded_1015bd70.h"
#include "CTkItemInfo_CTkItemInfo_do_reset_state_1013e200.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMoney_DrawMoneyStringRA_10140910.h"
#include "CTkPost_draw_title_1014dc80.h"

void CTkPost_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x3cu;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1014c8b9u: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); *out_ebx = xi_ld32(pnx_sp0 + (-20)); goto E_1014c8b9;
    case 0x1014c8c5u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); *out_ebx = xi_ld32(pnx_sp0 + (-20)); goto E_1014c8c5;
    case 0x1014c8d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1014c8d3;
    case 0x1014c8eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1014c8ee;
    case 0x1014c8fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1014c8fd;
    case 0x1014c93eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1014c93e;
    case 0x1014c94bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1014c94b;
    case 0x1014c95au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1014c95a;
    case 0x1014c95cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1014c95c;
    case 0x1014c96cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1014c96c;
    case 0x1014c977u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1014c977;
    case 0x1014c993u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1014c993;
    case 0x1014c99fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1014c99f;
    case 0x1014c9a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1014c9a5;
    case 0x1014c9b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1014c9b6;
    case 0x1014c9f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1014c9f4;
    default: break;
    }
E_1014c890:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(uintptr_t)(self));
    t1 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    if (t1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        ebp = in_ebp;
        esi = in_esi;
        edi = in_edi;
        loc_14 = in_ebx;
        goto L_1014c9f4;
    }
    ecx = t1;
E_1014c8b9:
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        ebp = in_ebp;
        esi = in_esi;
        edi = in_edi;
        loc_14 = in_ebx;
        goto L_1014c9f4;
    }
E_1014c8c5:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    edx = in_edx;
    ebx = 0u;
    ebp = 0u;
    edi = 1u;
    loc_14 = in_ebx;
    loc_c = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    loc_18 = in_ebp;
    loc_1c = in_esi;
    loc_20 = in_edi;
    loc_10 = 0u;
L_1014c8d3: ;
E_1014c8d3:
    if (xi_ld32(XI_PTR(unsigned char *, ebp + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2ca24u)) - 6u > 8u) goto L_1014c95c;
    eax = xi_ld32(XI_PTR(unsigned char *, ebp + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2ca24u)) - 6u;
    esi = ebp + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2ca24u;
E_1014c8ee:
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x1014c9fcu + xi_ld8(XI_PTR(unsigned char *, 0x1014ca04u + eax)) * 4u));
    edx = xi_ld8(XI_PTR(unsigned char *, 0x1014ca04u + eax));
    switch (t2 - XI_RD)
    {
    case 0x1014c8fdu: goto L_1014c8fd;
    case 0x1014c95cu: goto L_1014c95c;
    default: XI_TRAP(0x1014c8f6u, "switch");
    }
    return;
L_1014c8fd: ;
E_1014c8fd:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_ebx = ebx;
    *out_edi = edi;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), edi, 1u, 1u, ebx, edi, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x60808080u));
    t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x3f800000u));
    t4 = xi_ld32(pnx_sp0 + (-6));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t4));
    t5 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t5));
    t6 = (t3 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (32));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t6));
    (CTkItemData_IsLoaded((XI_GLOBAL(uint32_t, 0x10621808u)), t6, t5, t4, 0x3f800000u, t3, 0x60808080u, eax, ebp, ebx, edi, esi, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (32)) != 0xffffu)
    {
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
    else
    {
E_1014c93e:
        t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (40)) + xi_ld32(pnx_sp0 + (-16));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t7));
        loc_10 = t7;
    }
E_1014c94b:
    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-12))) + (8))) + (76)) != edi)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-12))) + (8));
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-12))) + (8))) + (76));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-12))) + (8));
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-12))) + (8))) + (76));
E_1014c95a:
        ebx = esi;
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
    }
L_1014c95c: ;
E_1014c95c:
    if ((int32_t)edi < 8)
    {
        ebp = ebp + 0x48u;
        edi = edi + 1u;
        goto L_1014c8d3;
    }
    eax = edi;
E_1014c96c:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    if (ebx == 0u)
    {
        ebp = loc_18;
        esi = loc_1c;
        edi = loc_20;
E_1014c9a5:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        *out_edi = edi;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x14u;
        t12 = (CTkItemInfo_CTkItemInfo_do_reset_state(XI_CAST(struct CTkItemInfo *, (XI_GLOBAL(uint32_t, 0x10578204u))), 0u, 0u, 0u, 0u, eax, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
        t13 = (*out_edx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        eax = t12;
        edx = t13;
        loc_18 = 0u;
    }
    else
    {
        ebp = loc_18;
        esi = loc_1c;
        edi = loc_20;
E_1014c977:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx + 0x2cu));
        t8 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebx) + (32));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t8));
        *out_edi = edi;
        *out_eax = eax;
        *out_edx = t8;
        pnx_esp = pnx_sp0_src - 0x14u;
        t9 = (CTkItemInfo_CTkItemInfo_do_reset_state(XI_CAST(struct CTkItemInfo *, (XI_GLOBAL(uint32_t, 0x10578204u))), t8, ebx + 0x2cu, 0u, 0u, eax, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
        t10 = (*out_edx);
        if (xi_ld16(XI_PTR(unsigned char *, ebx) + (32)) != 0xffffu)
        {
            eax = t9;
            edx = t10;
        }
        else
        {
            edx = t10;
E_1014c993:
            t11 = xi_ld32(XI_PTR(unsigned char *, ebx) + (40));
            xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))) + (32), (uint32_t)(t11));
            eax = t11;
        }
E_1014c99f:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx + 4u));
        loc_18 = ebx + 4u;
        ebx = ebx + 4u;
    }
E_1014c9b6:
    pnx_esp = pnx_sp0_src - 0x14u;
    (CTkPost_draw_title(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578458u))), loc_18, eax, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_ebx = ebx;
    *out_edi = edi;
    (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-12))) + (8))), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 9u, 1u, 1u, ebx, edi, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    t14 = xi_ld32(pnx_sp0 + (-6));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t14));
    t15 = xi_ld32(pnx_sp0 + (-4)) + 0xau;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t15));
    t16 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t16));
    *out_eax = t16;
    *out_edx = t15;
    t17 = CTkMoney_DrawMoneyStringRA(t16, t15, t14, 1u, ebp, ebx, edi, esi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
    loc_14 = xi_ld32(pnx_sp0 + (-20));
L_1014c9f4: ;
E_1014c9f4:
    *out_ebx = loc_14;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return;
}
