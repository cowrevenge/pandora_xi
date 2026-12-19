/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ec3f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "BlueMagicSetListMenuSubA_OnDrawCalc_101ec3f0.h"
#include "BlueMagicSetListMenuSubA_OnDrawCalc_compute_helper_1015b1e0.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"

void BlueMagicSetListMenuSubA_OnDrawCalc(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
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
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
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
    case 0x101ec422u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101ec422;
    case 0x101ec447u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101ec447;
    case 0x101ec450u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101ec450;
    case 0x101ec465u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101ec465;
    case 0x101ec474u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101ec474;
    case 0x101ec476u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101ec476;
    case 0x101ec481u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101ec481;
    case 0x101ec493u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101ec493;
    case 0x101ec49au: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101ec49a;
    case 0x101ec4acu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101ec4ac;
    case 0x101ec4b8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101ec4b8;
    case 0x101ec4bau: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101ec4ba;
    case 0x101ec4c0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101ec4c0;
    case 0x101ec4ebu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101ec4eb;
    default: break;
    }
E_101ec3f0:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    t1 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-20)));
    pnx_gcall(0x10118f70u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))));
    t2 = in_ecx;
    t3 = machine_edx;
    if (xi_ld32(self + (32)) == 0u)
    {
        eax = xi_ld32(self + (32));
        ecx = t2;
        edx = t3;
E_101ec447:
        if (xi_ld16(self + (44)) == 0u) goto L_101ec474;
        eax = (eax & 0xffff0000u) | xi_ld16(self + (44));
E_101ec450:
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint16_t)eax));
        *out_eax = (uint16_t)eax;
        *out_edx = edx;
        t10 = (XI_GLOBAL(uint32_t, 0x10621808u));
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t11 = pnx_gcall(0x1015b9e0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint16_t)eax));
        t12 = in_ecx;
        t13 = machine_edx;
        if (t11 == 0u)
        {
            ecx = t12;
            edx = t13;
            goto L_101ec474;
        }
        eax = t11;
        edx = t13;
E_101ec465:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t14 = BlueMagicSetListMenuSubA_OnDrawCalc_compute_helper(XI_CAST(unsigned char *, eax), 0u);
        t15 = in_ecx;
        t16 = machine_edx;
        ecx = t15;
        edx = t16;
        edi = t14 << 4u;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
    else
    {
        eax = xi_ld32(self + (32));
E_101ec422:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        t4 = xi_ld32(pnx_sp0 + (-4)) - ((uint32_t)(int16_t)xi_ld16(self + (42)) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) + 4u) - 4u;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t4));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = t4;
        t5 = xi_ld16(self + (42));
        t6 = xi_ld16(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t7 = pnx_gcall(0x1011d530u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(t4), 0u);
        t8 = in_ecx;
        t9 = machine_edx;
        ecx = t8;
        edx = t9;
        edi = t7;
        loc_c = in_ebx;
        loc_10 = in_esi;
        loc_14 = in_edi;
    }
L_101ec476: ;
E_101ec476:
    t17 = xi_ld32(self + (48));
    xi_st16(self + (38), (uint16_t)((uint16_t)edi));
    if (t17 != 0u)
    {
        eax = t17;
E_101ec481:
        t18 = xi_ld32(self + (56));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t18));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t19 = pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t18), 0u, 0u, 0u, 0u, (uint32_t)(uintptr_t)(t18));
        t20 = in_ecx;
        t21 = machine_edx;
        ecx = t20;
        edx = t21;
        edi = edi + t19 * 0x10u;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
E_101ec493:
    if (xi_ld32(self + (52)) == 0u)
    {
        eax = xi_ld32(self + (52));
    }
    else
    {
        eax = xi_ld32(self + (52));
E_101ec49a:
        t22 = xi_ld32(self + (60));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t22));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        *out_eax = eax;
        *out_edx = t22;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t23 = pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(ecx), 0u, 0u, 0u, 0u, (uint32_t)(uintptr_t)(t22));
        t24 = machine_edx;
        eax = t23 << 4u;
        edx = t24;
        edi = edi + t23 * 0x10u;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
E_101ec4ac:
    if ((int16_t)(edi + 8u) >= (int16_t)xi_ld16(self + (40)))
    {
        eax = (eax & 0xffff0000u) | xi_ld16(self + (40));
        edi = edi + 8u;
    }
    else
    {
        eax = (eax & 0xffff0000u) | xi_ld16(self + (40));
E_101ec4b8:
        edi = eax;
    }
E_101ec4ba:
    if (xi_ld16(self + (36)) != (uint16_t)edi)
    {
E_101ec4c0:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
        t25 = (eax & 0xffff0000u) | xi_ld16(self + (66));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t25));
        t26 = xi_ld32(pnx_sp0 + (-6));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t26));
        t27 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t27));
        *out_eax = t25;
        *out_edx = t27;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t28 = (CTkMenuCtrlData_ResizeWindow((uint32_t)(uintptr_t)(xi_ld32(self + (8))), XI_CAST(unsigned char *, t27), t26, t25, edi, 1u, 1u, 0u, eax, 0u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, edx, 0u, 0u, 0u, edi, edx, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t29 = machine_edx;
        xi_st8(self + (16), (uint8_t)(1u));
        xi_st16(self + (36), (uint16_t)((uint16_t)edi));
        xi_st16(self + (46), (uint16_t)(1u));
        eax = t28;
        edx = t29;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
E_101ec4eb:
    *out_ebx = loc_c;
    *out_esi = loc_10;
    *out_edi = loc_14;
    *out_edx = edx;
    return;
L_101ec474: ;
E_101ec474:
    edi = 0u;
    loc_c = in_ebx;
    loc_10 = in_esi;
    loc_14 = in_edi;
    goto L_101ec476;
}
