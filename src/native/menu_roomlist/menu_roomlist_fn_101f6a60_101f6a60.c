/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f6a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_roomlist_fn_101f6a60_101f6a60.h"
#include "CTkMenuMng_IsActiveBlink_1015edd0.h"
#include "YkWndListItem_DrawColor_101f4bb0.h"
#include "YkWndListItem_DrawColor_wrapper_101f4b80.h"
#include "YkWndList_GetCurPos_101f7100.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "mojishadow_10129f00.h"

void menu_roomlist_fn_101f6a60(uint32_t pnx_entry, struct menu_roomlist *self, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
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
    case 0x101f6a78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_roomlist *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f6a78;
    case 0x101f6a83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_roomlist *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f6a83;
    case 0x101f6abau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_roomlist *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f6aba;
    case 0x101f6ae8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_roomlist *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f6ae8;
    case 0x101f6afbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_roomlist *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f6afb;
    case 0x101f6affu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_roomlist *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f6aff;
    case 0x101f6b0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_roomlist *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f6b0a;
    case 0x101f6b11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_roomlist *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f6b11;
    case 0x101f6b18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_roomlist *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f6b18;
    case 0x101f6b24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_roomlist *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f6b24;
    case 0x101f6b3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_roomlist *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f6b3f;
    case 0x101f6b57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_roomlist *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f6b57;
    case 0x101f6b68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_roomlist *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f6b68;
    case 0x101f6b71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_roomlist *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f6b71;
    case 0x101f6b73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_roomlist *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f6b73;
    case 0x101f6b7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_roomlist *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f6b7b;
    case 0x101f6ba8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_roomlist *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f6ba8;
    case 0x101f6bc6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_roomlist *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f6bc6;
    case 0x101f6bc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_roomlist *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f6bc7;
    case 0x101f6bd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_roomlist *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f6bd4;
    case 0x101f6bdeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_roomlist *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f6bde;
    case 0x101f6bedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_roomlist *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f6bed;
    case 0x101f6c2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_roomlist *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f6c2a;
    case 0x101f6c5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f6c5c;
    default: break;
    }
E_101f6a60:
    t1 = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (self->field_0x46);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x0)) + (84))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t1));
    if ((self->field_0x20) != 0u) goto L_101f6aba;
E_101f6a78:
    if ((self->field_0x3c) == 0u) goto L_101f6c5c;
    eax = (self->field_0x3c);
E_101f6a83:
    t2 = (uint32_t)(int16_t)(uintptr_t)(self->field_0x2a) + (uint32_t)(int8_t)(uintptr_t)(self->field_0x2d) + (uint32_t)(int8_t)(uintptr_t)(self->field_0x45);
    t3 = (uint32_t)(int16_t)(uintptr_t)(self->field_0x28) + (uint32_t)(int8_t)(uintptr_t)(self->field_0x2c) + (uint32_t)(int8_t)(uintptr_t)(self->field_0x44);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    (mojishadow(t3, t2, eax, 0u, 0x80804040u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101f6aba: ;
E_101f6aba:
    t4 = (uint32_t)(int16_t)(uintptr_t)(self->field_0x28) + (uint32_t)(int8_t)(uintptr_t)(self->field_0x2c);
    t5 = (uint32_t)(int16_t)(uintptr_t)(self->field_0x1a);
    if ((int16_t)(uintptr_t)(self->field_0x1a) >= (int16_t)(uintptr_t)(self->field_0x1c))
    {
        eax = (uint32_t)(int16_t)(uintptr_t)(self->field_0x2a);
    }
    else
    {
        eax = (uint32_t)(int16_t)(uintptr_t)(self->field_0x2a);
        edx = (uint32_t)(int16_t)(uintptr_t)(self->field_0x28);
        ebx = (uint32_t)(int16_t)(uintptr_t)(self->field_0x2a) + (uint32_t)(int8_t)(uintptr_t)(self->field_0x2d);
        edi = t5;
        loc_8 = t4;
        loc_4 = t5;
E_101f6ae8:
        ebp = edi * 0x54u;
L_101f6aff: ;
E_101f6aff:
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x18u;
        t6 = YkWndList_GetCurPos(XI_PTRP(unsigned char *, self), eax, (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_ecx));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        if (edi != t6)
        {
            ecx = t7;
            edx = t8;
            goto L_101f6b73;
        }
        ecx = t7;
        edx = t8;
E_101f6b0a:
        if ((self->field_0x34) != 0u) goto L_101f6b73;
        eax = (self->field_0x34);
E_101f6b11:
        if ((int8_t)(uintptr_t)(self->field_0x48) < 0) goto L_101f6b73;
E_101f6b18:
        if ((int16_t)(uintptr_t)(self->field_0x16) <= 0) goto L_101f6ba8;
        edi = 0u;
L_101f6b24: ;
E_101f6b24:
        if ((uint32_t)(int8_t)(uintptr_t)(self->field_0x48) != edi)
        {
            eax = ((self->field_0x30) & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, edi * 2u + (self->field_0x30) + 2u)) - xi_ld16(XI_PTR(unsigned char *, edi * 2u + (self->field_0x30))));
            ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi * 2u + (self->field_0x30)));
            edx = loc_8;
E_101f6b57:
            t11 = (self->field_0x38);
            pnx_esp = pnx_sp0_src - 0x18u;
            (YkWndListItem_DrawColor_wrapper(ebp + t11, (uint32_t)(uintptr_t)(self), edi, ecx + edx, ebx, eax, in_df, ebp, ebx, edi, 0u, 0u, in_of, 0u, in_sf, in_zf, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t12 = (*out_ecx);
            ecx = t12;
        }
        else
        {
            eax = ((self->field_0x30) & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, edi * 2u + (self->field_0x30) + 2u)) - xi_ld16(XI_PTR(unsigned char *, edi * 2u + (self->field_0x30))));
            ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi * 2u + (self->field_0x30)));
            edx = loc_8;
E_101f6b3f:
            t9 = (self->field_0x38);
            pnx_esp = pnx_sp0_src - 0x18u;
            (YkWndListItem_DrawColor(0u, XI_CAST(unsigned char *, ebp + t9), ebx, eax, 0x80803040u, (uint32_t)(uintptr_t)(self), edi, 0x80803040u, in_cf, in_df, ebp, ebx, edi, edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, in_esi, (pnx_esp - 0x1cu), ecx + edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t10 = (*out_ecx);
            ecx = t10;
        }
E_101f6b68:
        if ((int32_t)(edi + 1u) < (int16_t)(uintptr_t)(self->field_0x16))
        {
            edi = edi + 1u;
            goto L_101f6b24;
        }
E_101f6b71:
L_101f6ba8: ;
E_101f6ba8:
        if ((int32_t)(loc_4 + 1u) < (int16_t)(uintptr_t)(self->field_0x1c))
        {
            eax = loc_4 + 1u;
            edx = (uint32_t)(int16_t)(uintptr_t)(self->field_0x26);
            ebx = ebx + (uint32_t)(int16_t)(uintptr_t)(self->field_0x26);
            ebp = ebp + 0x54u;
            loc_4 = loc_4 + 1u;
            goto L_101f6afb;
        }
        eax = loc_4 + 1u;
E_101f6bc6: ;
    }
E_101f6bc7:
    if ((self->field_0x34) == 0u) goto L_101f6c5c;
    ecx = (self->field_0x34);
E_101f6bd4:
    if ((self->field_0x49) == 0u)
    {
        edx = ((uint32_t)(uintptr_t)self->field_0x8);
        goto L_101f6c2a;
    }
    eax = (eax & 0xffffff00u) | (self->field_0x49);
    edx = ((uint32_t)(uintptr_t)self->field_0x8);
E_101f6bde:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t16 = CTkMenuMng_IsActiveBlink(XI_CAST(unsigned char *, 0x10621838u), edx, eax, (uint32_t *)(uintptr_t)(out_edx));
    if ((uint8_t)t16 == 0u) goto L_101f6c5c;
E_101f6bed:
    t17 = (uint32_t)(int16_t)(uintptr_t)(self->field_0x2a) + (uint32_t)(int8_t)(uintptr_t)(self->field_0x2f) + ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)) + (76)) - 1u) * (uint32_t)(int16_t)(uintptr_t)(self->field_0x26);
    t18 = (uint32_t)(int16_t)(uintptr_t)(self->field_0x28) + (uint32_t)(int8_t)(uintptr_t)(self->field_0x2e);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    YmMenuShape_Draw(0u, XI_CAST(unsigned char *, (uint32_t)(xi_ld32(((uint32_t)(uintptr_t)(self)) + 0x34u))), 0u, t18, t17, 0x80808080u, 0u, ebx, edi, edx, in_esi, in_fswx, ebp, ebx, edi, in_esi, (pnx_esp - 0x18u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101f6afb: ;
E_101f6afb:
    edi = loc_4;
    goto L_101f6aff;
L_101f6b73: ;
E_101f6b73:
    if ((int16_t)(uintptr_t)(self->field_0x16) <= 0) goto L_101f6ba8;
    edi = 0u;
L_101f6b7b: ;
E_101f6b7b:
    t13 = (edx & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, edi * 2u + (self->field_0x30) + 2u)) - xi_ld16(XI_PTR(unsigned char *, edi * 2u + (self->field_0x30))));
    t14 = loc_8 + ((ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi * 2u + (self->field_0x30))));
    *out_edx = t13;
    pnx_esp = pnx_sp0_src - 0x18u;
    (YkWndListItem_DrawColor_wrapper((uint32_t)(uintptr_t)(ebp + (self->field_0x38)), (uint32_t)(uintptr_t)(self), edi, t14, ebx, t13, 0u, ebp, ebx, edi, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t15 = (*out_edx);
    if ((int32_t)(edi + 1u) < (int16_t)(uintptr_t)(self->field_0x16))
    {
        ecx = (uint32_t)(int16_t)(uintptr_t)(self->field_0x16);
        edx = t15;
        edi = edi + 1u;
        goto L_101f6b7b;
    }
    goto L_101f6ba8;
L_101f6c2a: ;
E_101f6c2a:
    t19 = (uint32_t)(int16_t)(uintptr_t)(self->field_0x2a) + (uint32_t)(int8_t)(uintptr_t)(self->field_0x2f) + ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edx) + (76)) - 1u) * (uint32_t)(int16_t)(uintptr_t)(self->field_0x26);
    t20 = (uint32_t)(int16_t)(uintptr_t)(self->field_0x28) + (uint32_t)(int8_t)(uintptr_t)(self->field_0x2e);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ecx), 0u, t20, t19, 0x80808080u, 0u, ebx, edi, edx, in_esi, in_fswx, ebp, ebx, edi, in_esi, (pnx_esp - 0x18u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
L_101f6c5c: ;
E_101f6c5c:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
