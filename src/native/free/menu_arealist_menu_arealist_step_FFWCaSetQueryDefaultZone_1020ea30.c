/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020ea30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_arealist_menu_arealist_step_FFWCaSetQueryDefaultZone_1020ea30.h"
#include "StringPageDestroyAll_10152f20.h"
#include "FFWCaSetQueryDefaultZone_101070f0.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "YkWndSearchMenuZone_CloseWindow_1020f230.h"
#include "chat_get_channel_label_string_101cbc10.h"
#include "menu_arealist_fn_1020f250_1020f250.h"
#include "menu_arealist_fn_1020f260_1020f260.h"
#include "menu_arealist_menu_arealist_shared_step_a_1020e800.h"
#include "menu_arealist_menu_arealist_shared_step_b_1020e7d0.h"
#include "menu_arealist_menu_arealist_shared_step_c_100fc6e0.h"

uint32_t menu_arealist_menu_arealist_step_FFWCaSetQueryDefaultZone(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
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
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1020ea42u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020ea42;
    case 0x1020ea49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020ea49;
    case 0x1020ea5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020ea5f;
    case 0x1020ea74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020ea74;
    case 0x1020ea85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020ea85;
    case 0x1020ea96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020ea96;
    case 0x1020eaa1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020eaa1;
    case 0x1020eab6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020eab6;
    case 0x1020eac1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020eac1;
    case 0x1020ead7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020ead7;
    case 0x1020eae2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020eae2;
    case 0x1020eaf3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020eaf3;
    case 0x1020eb31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020eb31;
    case 0x1020eb48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020eb48;
    case 0x1020eb52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020eb52;
    case 0x1020eb5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020eb5c;
    case 0x1020eb6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020eb6c;
    case 0x1020eb82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020eb82;
    case 0x1020eb99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020eb99;
    case 0x1020ebc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020ebc7;
    case 0x1020ebdcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020ebdc;
    case 0x1020ebdfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020ebdf;
    default: break;
    }
E_1020ea30:
    if (xi_ld16(XI_PTR(unsigned char *, arg_0x4) + (0)) == 0u)
    {
        eax = arg_0x4;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        eax = arg_0x4;
E_1020ea42:
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        loc_4 = eax;
L_1020ea49: ;
E_1020ea49:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t1 = xi_ld16(XI_PTR(unsigned char *, eax) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        t2 = menu_arealist_menu_arealist_shared_step_c(0u, t1, eax, ecx, in_esi, in_of, in_pf, in_sf, in_zf, eax, (pnx_esp - 0x8u), &pnx_callee_esi);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        if ((uint8_t)t2 == 0u)
        {
            ecx = t3;
            edx = t4;
        }
        else
        {
            eax = t2;
            ecx = t3;
            edx = t4;
            ebp = t1;
E_1020ea5f:
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
            t5 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), ebp, 0u, pnx_esp, 0x14u, ebp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
            t6 = (*out_ecx);
            t7 = (*out_edx);
            if (t5 == 0u)
            {
                ecx = t6;
                edx = t7;
            }
            else
            {
                eax = t5;
                ecx = t6;
                edx = t7;
                ebx = t5;
E_1020ea74:
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                t8 = FFWCaSetQueryDefaultZone(ebp);
                t9 = (*out_ecx);
                t10 = (*out_edx);
                if ((t8 & 2u) == 0u)
                {
                    ecx = t9;
                    edx = t10;
                }
                else
                {
                    eax = t8;
                    ecx = t9;
                    edx = t10;
E_1020ea85:
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                    t11 = FFWCaSetQueryDefaultZone(ebp);
                    t12 = (*out_ecx);
                    t13 = (*out_edx);
                    if (!(t11 & 1u))
                    {
                        ecx = t12;
                        edx = t13;
                    }
                    else
                    {
                        eax = t11;
                        edx = t13;
E_1020ea96:
                        *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t14 = (uint32_t)(uintptr_t)((YkWndSearchMenuZone_CloseWindow((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
                        t15 = (*out_ecx);
                        t16 = (*out_edx);
                        if ((uint8_t)t14 == 0u)
                        {
                            eax = t14;
                            edx = t16;
                            goto L_1020eab6;
                        }
                        eax = t14;
                        ecx = t15;
                        edx = t16;
E_1020eaa1:
                        t17 = (eax & 0xffffff00u) | xi_ld8(self + (112));
                        *out_eax = t17;
                        *out_ecx = ecx;
                        *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                        t18 = menu_arealist_menu_arealist_shared_step_b(XI_CAST(unsigned char *, (*out_ecx)), ebp, t17, (uint32_t *)(uintptr_t)(out_ecx));
                        t19 = (*out_ecx);
                        t20 = (*out_edx);
                        if ((uint8_t)t18 == 0u)
                        {
                            ecx = t19;
                            edx = t20;
                            goto L_1020ebc7;
                        }
                        eax = t18;
                        edx = t20;
L_1020eab6: ;
E_1020eab6:
                        *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t21 = (uint32_t)(uintptr_t)((menu_arealist_fn_1020f250((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
                        t22 = (*out_ecx);
                        t23 = (*out_edx);
                        if ((uint8_t)t21 == 0u)
                        {
                            eax = t21;
                            edx = t23;
                            goto L_1020ead7;
                        }
                        eax = t21;
                        ecx = t22;
                        edx = t23;
E_1020eac1:
                        *out_eax = eax;
                        *out_ecx = ecx;
                        *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                        t24 = menu_arealist_menu_arealist_shared_step_b(XI_CAST(unsigned char *, (*out_ecx)), ebp, 0xffu, (uint32_t *)(uintptr_t)(out_ecx));
                        t25 = (*out_ecx);
                        t26 = (*out_edx);
                        if ((uint8_t)t24 == 0u)
                        {
                            ecx = t25;
                            edx = t26;
                            goto L_1020ebc7;
                        }
                        eax = t24;
                        edx = t26;
L_1020ead7: ;
E_1020ead7:
                        *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t27 = (uint32_t)(uintptr_t)((menu_arealist_fn_1020f260((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
                        t28 = (*out_ecx);
                        t29 = (*out_edx);
                        if ((uint8_t)t27 == 0u) goto L_1020eaf3;
                        eax = t27;
                        ecx = t28;
                        edx = t29;
E_1020eae2:
                        *out_eax = eax;
                        *out_ecx = ecx;
                        *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                        t30 = (menu_arealist_menu_arealist_shared_step_a(ebp, ebp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                        t31 = (*out_ecx);
                        t32 = (*out_edx);
                        if ((uint8_t)t30 == 0u)
                        {
                            ecx = t31;
                            edx = t32;
                            goto L_1020ebc7;
                        }
L_1020eaf3: ;
E_1020eaf3:
                        t33 = xi_ld32(self + (84));
                        t34 = xi_ld32(self + (100));
                        t35 = xi_ld32(self + (96));
                        xi_st32(XI_PTR(unsigned char *, t34 + t33 * 8u), (uint32_t)(ebp));
                        t36 = t33 * 0x54u + t35;
                        t37 = t33 * 8u + t34;
                        arg_0x4 = (uint32_t)(t37);
                        *out_eax = t37;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                        t38 = YkWndListItem_Set(XI_CAST(unsigned char *, t36), 0x80808080u, 0u, 1u, ebx, t34, (uint32_t *)(uintptr_t)(out_edx));
                        t39 = (*out_edx);
                        *out_edx = t39;
    t40 = (uint32_t)(uintptr_t)((YkWndSearchMenuZone_CloseWindow((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
                        t41 = (*out_edx);
                        if ((uint8_t)t40 == 0u)
                        {
                            eax = t40;
                            edx = t41;
                            edi = t36;
E_1020eb5c:
                            *out_edx = edx;
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t45 = (uint32_t)(uintptr_t)((menu_arealist_fn_1020f250((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
                            t46 = (*out_ecx);
                            t47 = (*out_edx);
                            if ((uint8_t)t45 == 0u)
                            {
                                eax = t45;
                                ecx = t46;
                                edx = t47;
E_1020eb82:
                                *out_ebx = ebx;
                                *out_eax = eax;
                                *out_edx = edx;
                                pnx_esp = pnx_sp0_src - 0x10u;
                                t50 = chat_get_channel_label_string(XI_CAST(unsigned char *, (*out_ecx)), ebp, 0u, edx, (pnx_esp - 0x14u), ebp, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                                t51 = (*out_edx);
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                                YkWndListItem_Set(XI_CAST(unsigned char *, edi), 0x80808080u, 1u, 0x21u, t50, t51, (uint32_t *)(uintptr_t)(out_edx));
                                t52 = (*out_ecx);
                                t53 = (*out_edx);
                                ecx = t52;
                                edx = t53;
                            }
                            else
                            {
                                eax = t45;
                                edx = t47;
E_1020eb6c:
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                                YkWndListItem_Set(XI_CAST(unsigned char *, edi), 0x80808080u, 1u, 0x34u, ebp, edx, (uint32_t *)(uintptr_t)(out_edx));
                                t48 = (*out_ecx);
                                t49 = arg_0x4;
                                xi_st8(XI_PTR(unsigned char *, t49) + (4), (uint8_t)(1u));
                                ecx = t48;
                                edx = t49;
                            }
                        }
                        else
                        {
                            eax = t40;
                            edx = t41;
                            edi = t36;
E_1020eb31:
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                            YkWndListItem_Set(XI_CAST(unsigned char *, edi), 0x80808080u, 1u, 0x34u, ebp, edx, (uint32_t *)(uintptr_t)(out_edx));
                            t42 = (*out_ecx);
                            t43 = (*out_edx);
                            if (xi_ld8(self + (108)) != 1u)
                            {
                                edx = t43;
E_1020eb52:
                                t44 = arg_0x4;
                                xi_st8(XI_PTR(unsigned char *, t44) + (4), (uint8_t)(1u));
                                ecx = t44;
                            }
                            else
                            {
                                ecx = t42;
                                edx = t43;
E_1020eb48:
                                xi_st8(XI_PTR(unsigned char *, arg_0x4) + (4), (uint8_t)(0u));
                            }
                        }
E_1020eb99:
                        t54 = arg_0x4;
                        xi_st32(XI_PTR(unsigned char *, edi) + (72), (uint32_t)(t54));
                        *out_eax = t54;
                        *out_ecx = ecx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                        t55 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x14u, 0u, pnx_esp, 0xeu, 0x14u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                        t56 = (*out_ecx);
                        xi_st32(XI_PTR(unsigned char *, edi) + (76), (uint32_t)(t55));
                        t57 = (t56 & 0xffff0000u) | (uint16_t)(xi_ld32(self + (84)) + 1u);
                        t58 = xi_ld32(self + (96));
                        t59 = xi_ld32(self + (84)) + 1u;
                        xi_st32(self + (84), (uint32_t)(t59));
                        *out_esi = (uint32_t)(uintptr_t)(self);
                        *out_edi = edi;
                        YkWndList_SetItem((unsigned char *)(uintptr_t)(uintptr_t)(self), t58, t57, 1u, t58, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                        t60 = (*out_ecx);
                        t61 = (*out_edx);
                        ecx = t60;
                        edx = t61;
                    }
                }
            }
        }
L_1020ebc7: ;
E_1020ebc7:
        if (xi_ld16(XI_PTR(unsigned char *, loc_4) + (2)) != 0u)
        {
            eax = loc_4 + 2u;
            loc_4 = loc_4 + 2u;
            goto L_1020ea49;
        }
        eax = loc_4 + 2u;
        loc_4 = loc_4 + 2u;
E_1020ebdc: ;
    }
E_1020ebdf:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
}
