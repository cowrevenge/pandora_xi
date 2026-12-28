/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101671d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMapLoad_InitGlobalTables_101671d0.h"
#include "MenuPanels_LoadDMsgTable_10226210.h"
#include "MenuPanels_LoadFromFile_102239c0.h"
#include "MenuPanels_LoadMessageTable_1022be30.h"
#include "ResourceIter_Start_10074310.h"
#include "XiAtelMess_fn_10223930_10223930.h"
#include "XiAtelMess_fn_1022bda0_1022bda0.h"
#include "menu_abisortw_fn_10226180_10226180.h"

void ZoneMapLoad_InitGlobalTables(uint32_t pnx_entry, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
uint32_t eax;
    uint32_t ecx;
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
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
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
    case 0x101671f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_101671f0;
    case 0x101671f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_101671f8;
    case 0x10167216u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_10167216;
    case 0x1016721eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_1016721e;
    case 0x1016723fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_1016723f;
    case 0x10167247u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_10167247;
    case 0x10167267u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_10167267;
    case 0x1016726fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_1016726f;
    case 0x10167290u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_10167290;
    case 0x10167298u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_10167298;
    case 0x101672a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101672a2;
    case 0x101672a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101672a4;
    case 0x101672c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101672c3;
    case 0x101672ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101672cc;
    case 0x101672ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101672ce;
    case 0x101672edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_101672ed;
    default: break;
    }
E_101671d0:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x49u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-44), (uint32_t)((XI_GLOBAL(uint32_t, 0x1047d128u))));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    (ResourceIter_Start(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), (XI_GLOBAL(uint32_t, 0x1047d128u)), 0x49u, 0u, 0xffffffffu, 0u, 0u, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t1 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-8)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-8));
        edx = t1;
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-8));
        edx = t1;
E_101671f0:
        XI_GLOBAL(uint32_t, 0x10667a74u) = (uint32_t)(eax + 0x30u);
;
        eax = eax + 0x30u;
    }
E_101671f8:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x53u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-44), (uint32_t)((XI_GLOBAL(uint32_t, 0x1047d128u))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    (ResourceIter_Start(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), (XI_GLOBAL(uint32_t, 0x1047d128u)), 0x53u, 0u, 0xffffffffu, 0u, 0u, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    if (xi_ld32(pnx_sp0 + (-8)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-8));
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-8));
E_10167216:
        XI_GLOBAL(uint32_t, 0x1066714cu) = (uint32_t)(eax + 0x30u);
;
        eax = eax + 0x30u;
    }
E_1016721e:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x5f6e6f6du));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(4u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-44), (uint32_t)((XI_GLOBAL(uint32_t, 0x1047d128u))));
    *out_edx = (XI_GLOBAL(uint32_t, 0x1047d128u));
    t2 = (XI_GLOBAL(uint32_t, 0x1047d128u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    (ResourceIter_Start(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), t2, 4u, 0x5f6e6f6du, 0xffffffffu, 0u, 0u, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-8)) == 0u)
    {
        edx = t3;
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-8));
        edx = t3;
E_1016723f:
        XI_GLOBAL(uint32_t, 0x1057829cu) = (uint32_t)(eax + 0x30u);
;
    }
E_10167247:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x32636e6du));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(4u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-44), (uint32_t)((XI_GLOBAL(uint32_t, 0x1047d128u))));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    (ResourceIter_Start(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), (XI_GLOBAL(uint32_t, 0x1047d128u)), 4u, 0x32636e6du, 0xffffffffu, 0u, 0u, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-8)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-8));
        edx = t4;
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-8));
        edx = t4;
E_10167267:
        XI_GLOBAL(uint32_t, 0x105782a0u) = (uint32_t)(eax + 0x30u);
;
        eax = eax + 0x30u;
    }
E_1016726f:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x6376656cu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(4u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-44), (uint32_t)((XI_GLOBAL(uint32_t, 0x1047d128u))));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    (ResourceIter_Start(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), (XI_GLOBAL(uint32_t, 0x1047d128u)), 4u, 0x6376656cu, 0xffffffffu, 0u, 0u, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-8)) == 0u)
    {
        ecx = t5;
        edx = t6;
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-8));
        ecx = t5;
        edx = t6;
E_10167290:
        XI_GLOBAL(uint32_t, 0x10667a78u) = (uint32_t)(eax + 0x30u);
;
    }
E_10167298:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    if ((XI_GLOBAL(uint32_t, 0x10667a74u)) != 0u)
    {
E_101672a2:
        esi = 0u;
L_101672a4: ;
E_101672a4:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x64u));
        t7 = esi + (XI_GLOBAL(uint32_t, 0x10667a74u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t7));
        *out_ecx = ecx;
        *out_edx = (XI_GLOBAL(uint32_t, 0x10667a74u));
        t8 = (XI_GLOBAL(uint32_t, 0x10667a74u));
        pnx_esp = pnx_sp0_src - 0x0u;
        pnx_gcall_at(pnx_esp, 0x1021e870u, 0x0u, 0u, 0u, 0u, 10u, (uint32_t)(uintptr_t)(t7), 0x64u, (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-12))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-4))));
        t9 = (*out_ecx);
        t10 = (*out_edx);
        if ((int32_t)(esi + 0x64u) < 102400)
        {
            ecx = t9;
            esi = esi + 0x64u;
            goto L_101672a4;
        }
        ecx = t9;
        edx = t10;
    }
E_101672c3:
    if ((XI_GLOBAL(uint32_t, 0x1066714cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1066714cu));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1066714cu));
E_101672cc:
        esi = 0u;
L_101672ce: ;
E_101672ce:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x30u));
        t11 = esi + (XI_GLOBAL(uint32_t, 0x1066714cu));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t11));
        *out_eax = eax;
        *out_ecx = (XI_GLOBAL(uint32_t, 0x1066714cu));
        *out_edx = t11;
        t12 = (XI_GLOBAL(uint32_t, 0x1066714cu));
        pnx_esp = pnx_sp0_src - 0x0u;
        t13 = pnx_gcall_at(pnx_esp, 0x1021e870u, 0x0u, 0u, 0u, 0u, 10u, (uint32_t)(uintptr_t)(t11), 0x30u, (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-12))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-4))));
        t14 = (*out_ecx);
        t15 = (*out_edx);
        if ((int32_t)(esi + 0x30u) < 135168)
        {
            eax = t13;
            esi = esi + 0x30u;
            goto L_101672ce;
        }
        eax = t13;
        ecx = t14;
        edx = t15;
    }
E_101672ed:
    pnx_esp = pnx_sp0_src - 0x20u;
    t16 = (XiAtelMess_fn_1022bda0((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t17 = (*out_edx);
    t18 = (MenuPanels_LoadMessageTable(XI_CAST(unsigned char *, t16), 0u, 0u, 0u, 0u, t17, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    t21 = (XiAtelMess_fn_10223930((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t22 = (*out_edx);
    t23 = (MenuPanels_LoadFromFile(XI_CAST(unsigned char *, t21), 0u, 0u, 0u, 0u, t22, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    t26 = (menu_abisortw_fn_10226180((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t27 = (*out_edx);
    t28 = (MenuPanels_LoadDMsgTable(XI_CAST(unsigned char *, t26), 0u, 0u, t27, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    *out_esi = in_esi;
    return;
}
