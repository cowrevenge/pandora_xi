/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022ce60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DrawMagicList_1022ce60.h"
#include "CheckUse_i_1022cf30.h"
#include "DrawAbilityList_do_config_flag_get_10220d40.h"
#include "MenuPanels_GetRowFirstCell_1022bf00.h"
#include "XiAtelMess_fn_1022bda0_1022bda0.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "menu_miss00_fn_1022c730_1022c730.h"
#include "menu_sortyn_fn_102225f0_102225f0.h"

void DrawMagicList(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi = in_esi;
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
    case 0x1022ce71u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1022ce71;
    case 0x1022ce9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1022ce9f;
    case 0x1022ceacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1022ceac;
    case 0x1022ceb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1022ceb8;
    case 0x1022cec3u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1022cec3;
    case 0x1022cec9u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1022cec9;
    case 0x1022ceceu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1022cece;
    case 0x1022cedau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1022ceda;
    case 0x1022cf18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1022cf18;
    case 0x1022cf2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1022cf2a;
    default: break;
    }
E_1022ce60:
    if ((XI_GLOBAL(uint32_t, 0x10667a74u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        edi = (XI_GLOBAL(uint32_t, 0x10667a74u));
E_1022ce71:
        *out_eax = arg5;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t1 = (menu_miss00_fn_1022c730(XI_CAST(uint32_t *, arg1), arg5, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t2 = (*out_edx);
        *out_eax = t1 * 5u;
        *out_ecx = t1 * 0x19u;
        *out_edx = t2;
        t3 = (menu_sortyn_fn_102225f0(2u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if (arg6 == t3)
        {
            edx = t5;
            ebx = arg6;
            esi = t1;
            edi = edi + t1 * 0x64u;
        }
        else
        {
            eax = t3;
            ecx = t4;
            edx = t5;
            esi = t1;
            edi = edi + t1 * 0x64u;
E_1022ce9f:
            *out_ebp = arg1;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
            t6 = CheckUse_i(0u, esi, edi, edx, esi, ebx, edi, esi, (pnx_esp - 0x8u), esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t7 = (*out_ecx);
            t8 = (*out_edx);
            if (t6 == 0u)
            {
                edx = t8;
                ebx = arg6;
            }
            else
            {
                eax = t6;
                ecx = t7;
                edx = t8;
E_1022ceac:
                *out_eax = eax;
                *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
                t9 = (menu_sortyn_fn_102225f0(1u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                t10 = (*out_edx);
                edx = t10;
                ebx = t9;
            }
        }
E_1022ceb8:
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (48)) == arg5)
        {
            eax = arg5;
            ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
E_1022cec3:
            if (xi_ld32(XI_PTR(unsigned char *, arg1) + (108)) != 2u)
            {
                eax = arg5;
            }
            else
            {
E_1022cec9:
                if (xi_ld32(XI_PTR(unsigned char *, arg1) + (112)) != arg5)
                {
                    eax = arg5;
                }
                else
                {
E_1022cece:
                    *out_eax = arg5;
                    *out_ecx = ecx;
                    *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
                    t11 = (menu_sortyn_fn_102225f0(3u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                    t12 = (*out_ecx);
                    t13 = (*out_edx);
                    eax = t11;
                    ecx = t12;
                    edx = t13;
                    ebx = t11;
                }
            }
        }
E_1022ceda:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t14 = (XiAtelMess_fn_1022bda0((pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t15 = (*out_edx);
        pnx_esp = pnx_sp0_src - 0x18u;
        t16 = (MenuPanels_GetRowFirstCell(t14, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t17 = (*out_ecx);
        *out_edx = arg3 + 0x12u;
        pnx_gcall_at(pnx_esp, 0x10129f00u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg3 + 0x12u), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(t16));
        t18 = (*out_edx);
        t19 = xi_ld16(XI_PTR(unsigned char *, edi) + (66));
        t20 = xi_ld16(XI_PTR(unsigned char *, edi) + (64));
        *out_eax = t19;
        *out_edx = t18;
        pnx_esp = pnx_sp0_src - 0x24u;
        t21 = (DrawAbilityList_do_config_flag_get(t20, t19, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t22 = (*out_edx);
        if (t21 == 0u)
        {
            eax = t21;
            edx = t22;
        }
        else
        {
            eax = t21;
            edx = t22;
E_1022cf18:
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0xcu;
            t23 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, eax), arg3, arg4, 0x80808080u, 0u, 0u, ebx, edi, edx, esi, in_fswx, in_ebp, ebx, edi, esi, (pnx_esp - 0x18u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t24 = (*out_edx);
            eax = t23;
            edx = t24;
        }
    }
E_1022cf2a:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return;
}
