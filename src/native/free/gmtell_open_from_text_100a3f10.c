/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a3f10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gmtell_open_from_text_100a3f10.h"
#include "MakeGmQuery_100a4060.h"
#include "NpcChoiceListMenu_begin_1014df50.h"
#include "XiEvent_query_add_choice_object_1014df90.h"
#include "gmtell_close_window_100a3ed0.h"
#include "gmtell_next_token_100a3fe0.h"

uint32_t gmtell_open_from_text(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax = (*out_eax);
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    switch (pnx_entry)
    {
    case 0x100a3f54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100a3f54;
    case 0x100a3f5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100a3f5b;
    case 0x100a3f66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100a3f66;
    case 0x100a3f71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100a3f71;
    case 0x100a3f80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100a3f80;
    case 0x100a3f85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100a3f85;
    case 0x100a3fa9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100a3fa9;
    case 0x100a3facu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100a3fac;
    case 0x100a3fc4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100a3fc4;
    case 0x100a3fc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100a3fc9;
    case 0x100a3fd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100a3fd4;
    default: break;
    }
E_100a3f10:
    XI_GLOBAL(uint32_t, 0x10487f10u) = (uint32_t)(arg1);
;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    (MakeGmQuery((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)((pnx_esp - 0x4u)), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, 0x10485bb6u + arg1 * 0x140u), (uint16_t)(0x2a30u));
    t3 = 0x10485ab4u + arg1 * 0x140u;
    xi_st32(XI_PTR(unsigned char *, 0x10485a90u + arg1 * 0x140u), (uint32_t)(t3));
    *out_eax = t3;
    *out_edx = t2;
    t4 = gmtell_next_token(XI_CAST(unsigned char *, t1), t3, (pnx_esp - 0x8u), t3);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10485a90u + arg1 * 0x140u))) + (0)) != 0x20u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10485a90u + arg1 * 0x140u));
        ecx = t5;
        edx = t6;
        edi = t4;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10485a90u + arg1 * 0x140u));
        ecx = t5;
        edx = t6;
        edi = t4;
E_100a3f54:
        xi_st32(XI_PTR(unsigned char *, 0x10485a90u + arg1 * 0x140u), (uint32_t)(eax + 1u));
        eax = eax + 1u;
    }
E_100a3f5b:
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10485a90u + arg1 * 0x140u))) + (0)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, 0x10485a90u + arg1 * 0x140u));
        goto L_100a3f71;
    }
E_100a3f66:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t7 = (gmtell_close_window((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return t7 & 0xffffff00u;
L_100a3f71: ;
E_100a3f71:
    *out_eax = eax;
    *out_edx = edx;
    t8 = (XI_GLOBAL(uint32_t, 0x10487f14u));
    pnx_esp = pnx_sp0_src - 0x10u;
    t9 = (NpcChoiceListMenu_begin(t8, esi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
    ebx = 0u;
L_100a3f80: ;
E_100a3f80:
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (0)) == 0u) goto L_100a3fc4;
E_100a3f85:
    xi_st32(XI_PTR(unsigned char *, 0x10485a94u + arg1 * 0x140u + ebx * 4u), (uint32_t)(edi));
    *out_ebx = ebx;
    *out_eax = arg1 * 0x50u + ebx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t12 = gmtell_next_token(XI_CAST(unsigned char *, ecx), edi, (pnx_esp - 0x8u), edi);
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10485a94u + arg1 * 0x140u + ebx * 4u))) + (0)) != 0x20u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10485a94u + arg1 * 0x140u + ebx * 4u));
        esi = 0x10485a94u + arg1 * 0x140u + ebx * 4u;
        edi = t12;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10485a94u + arg1 * 0x140u + ebx * 4u));
        esi = 0x10485a94u + arg1 * 0x140u + ebx * 4u;
        edi = t12;
E_100a3fa9:
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(eax + 1u));
        eax = eax + 1u;
    }
E_100a3fac:
    *out_ebp = arg1;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t13 = (XI_GLOBAL(uint32_t, 0x10487f14u));
    t14 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    pnx_esp = pnx_sp0_src - 0x10u;
    t15 = XiEvent_query_add_choice_object(XI_CAST(unsigned char *, t13), t14, ebx + 1u, edi, edx, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if ((int32_t)(ebx + 1u) < 8)
    {
        eax = t15;
        ecx = t16;
        edx = t17;
        ebx = ebx + 1u;
        goto L_100a3f80;
    }
    eax = t15;
    ecx = t16;
    edx = t17;
    ebx = ebx + 1u;
L_100a3fc4: ;
E_100a3fc4:
    if (ebx != 0u) goto L_100a3fd4;
E_100a3fc9:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t18 = (gmtell_close_window((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return t18 & 0xffffff00u;
L_100a3fd4: ;
E_100a3fd4:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
