/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013bfc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_iteminfo_fn_1013bfc0_1013bfc0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkItemInfo_OnInitialUpdatePrimitive_1013e590.h"
#include "CTkItemInfo_OnUpdatePrimitive_1013e560.h"
#include "CTkItemInfo_SetLines_1013c180.h"
#include "Scene_GetTableValue_1025b580.h"
#include "YkCommon_Init_101c8260.h"
#include "file_buffer_alloc_and_read_101c8290.h"
#include "file_read_whole_now_101c8380.h"
#include "get_font_by_index_101c8c30.h"

void menu_iteminfo_fn_1013bfc0(uint32_t pnx_entry, struct menu_iteminfo *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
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
    case 0x1013bfdeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1013bfde;
    case 0x1013bfebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_iteminfo *, machine_esi); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1013bfeb;
    case 0x1013c005u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_iteminfo *, machine_esi); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1013c005;
    case 0x1013c007u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1013c007;
    case 0x1013c05fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); goto E_1013c05f;
    case 0x1013c064u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); goto E_1013c064;
    case 0x1013c069u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); goto E_1013c069;
    case 0x1013c06du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); goto E_1013c06d;
    case 0x1013c078u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); goto E_1013c078;
    case 0x1013c081u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); goto E_1013c081;
    case 0x1013c088u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); goto E_1013c088;
    case 0x1013c096u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); goto E_1013c096;
    case 0x1013c09fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); goto E_1013c09f;
    case 0x1013c0a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); goto E_1013c0a1;
    case 0x1013c0c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); goto E_1013c0c0;
    case 0x1013c0c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); goto E_1013c0c7;
    case 0x1013c0d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); goto E_1013c0d5;
    case 0x1013c0deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); goto E_1013c0de;
    case 0x1013c0e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); goto E_1013c0e0;
    case 0x1013c0ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; goto E_1013c0ff;
    default: break;
    }
E_1013bfc0:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t1 = (CTkItemInfo_OnUpdatePrimitive((uint32_t)(uintptr_t)(self), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    *out_edx = t3;
    t4 = (get_font_by_index(1u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t5 = (*out_edx);
    if (t4 == 0u)
    {
        eax = t4;
        edx = t5;
    }
    else
    {
        eax = t4;
E_1013bfde:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
        ecx = 0x1036fa1cu;
        edx = (uint32_t)(uintptr_t)(self) + 0x358u;
L_1013bfeb: ;
E_1013bfeb:
        t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) * 4u));
        xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(t6));
        if ((int32_t)(ecx + 2u) < (int32_t)0x1036fa26u)
        {
            ecx = ecx + 2u;
            edx = edx + 4u;
            goto L_1013bfeb;
        }
        edx = edx + 4u;
E_1013c005: ;
    }
E_1013c007:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    *out_eax = CTkItemInfo_OnInitialUpdatePrimitive(XI_PTRP(unsigned char *, self), 0u, 0u, in_edi, edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    t8 = ((uint32_t)(uintptr_t)self->field_0x8);
    xi_st16(XI_PTR(unsigned char *, pnx_sp0_src) + (-6), (uint16_t)((self->field_0x372)));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    t9 = xi_ld32(pnx_sp0 + (-8));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    t10 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(XI_PTR(unsigned char *, t8) + (188), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t8) + (192), (uint32_t)(t10));
    *out_eax = (CTkItemInfo_SetLines(0u, XI_PTRP(unsigned char *, self), 0u, in_ebp, in_ebx, in_edi, t8, in_esi, in_edi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t11 = (*out_edx);
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        edx = (t11 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
        goto L_1013c069;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
    edx = (t11 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
E_1013c05f:
    if (eax == 2u) goto L_1013c078;
E_1013c064:
    if (eax == 3u) goto L_1013c078;
L_1013c069: ;
E_1013c069:
    if (eax != 0u) goto L_1013c078;
E_1013c06d:
    self->field_0x34c = (uint16_t)(0x165u);
;
L_1013c081: ;
E_1013c081:
    if ((self->field_0x14) == 0u)
    {
        eax = (self->field_0x14);
E_1013c088:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0x68u));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x4u;
        t12 = Allocator_Generic(0x68u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t13 = (*out_edx);
        if (t12 == 0u)
        {
            edx = t13;
E_1013c09f:
            eax = 0u;
        }
        else
        {
            eax = t12;
            edx = t13;
E_1013c096:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
            t14 = (YkCommon_Init(eax, 0u, 0u, in_edi, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t15 = (*out_edx);
            eax = t14;
            edx = t15;
        }
E_1013c0a1:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(3u));
        self->field_0x14 = (uint32_t)(eax);
;
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t16 = (file_buffer_alloc_and_read(0u, XI_CAST(unsigned char *, eax), 3u, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), 3u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t17 = (*out_ecx);
        t18 = (*out_edx);
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1cu));
        t19 = Scene_GetTableValue(0x1cu, t18, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
        t20 = (*out_edx);
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t19));
        *out_edx = t20;
        t21 = (self->field_0x14);
        *out_eax = file_read_whole_now(0u, XI_CAST(unsigned char *, t21), t19, in_ebx, in_edi, edx, in_esi, in_ebx, in_esi, (pnx_esp - 0x8u), t19, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t22 = (*out_ecx);
        t23 = (*out_edx);
        ecx = t22;
        edx = t23;
    }
E_1013c0c0:
    if ((self->field_0x18) == 0u)
    {
        eax = (self->field_0x18);
E_1013c0c7:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0x68u));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x4u;
        t24 = Allocator_Generic(0x68u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t25 = (*out_edx);
        if (t24 == 0u)
        {
            edx = t25;
E_1013c0de:
            eax = 0u;
        }
        else
        {
            eax = t24;
            edx = t25;
E_1013c0d5:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
            t26 = (YkCommon_Init(eax, 0u, 0u, in_edi, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t27 = (*out_edx);
            eax = t26;
            edx = t27;
        }
E_1013c0e0:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0x13u));
        self->field_0x18 = (uint32_t)(eax);
;
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t28 = (file_buffer_alloc_and_read(0u, XI_CAST(unsigned char *, eax), 0x13u, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), 0x13u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t29 = (*out_ecx);
        t30 = (*out_edx);
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1bu));
        t31 = Scene_GetTableValue(0x1bu, t30, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
        t32 = (*out_edx);
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t31));
        *out_eax = file_read_whole_now(0u, XI_CAST(unsigned char *, (self->field_0x18)), t31, in_ebx, in_edi, edx, in_esi, in_ebx, in_esi, (pnx_esp - 0x8u), t31, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    }
E_1013c0ff:
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_ebp = in_ebp;
    return;
L_1013c078: ;
E_1013c078:
    self->field_0x34c = (uint16_t)(0x135u);
;
    goto L_1013c081;
}
