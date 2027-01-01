/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f23a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItem_Open_101f23a0.h"
#include "CTkItemInfo_Open_1013e3b0.h"
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "TargetMenu_DockWindowLeft_1013e4f0.h"
#include "YkWndItem_YkWndItem_GetIdxData_101f11e0.h"
#include "YkWndItem_YkWndItem_MakeList_101f1230.h"
#include "YkWndList_SetCurPos_101f7080.h"
#include "YkWndList_SetLine_101f6700.h"

void YkWndItem_Open(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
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
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x101f23abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f23ab;
    case 0x101f23b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f23b0;
    case 0x101f23c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f23c7;
    case 0x101f23ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f23ce;
    case 0x101f23dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f23db;
    case 0x101f23e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f23e6;
    case 0x101f23f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f23f4;
    case 0x101f2401u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f2401;
    case 0x101f2409u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f2409;
    case 0x101f2414u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f2414;
    case 0x101f241eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f241e;
    case 0x101f2426u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f2426;
    case 0x101f2431u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f2431;
    case 0x101f243bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f243b;
    case 0x101f2443u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f2443;
    case 0x101f244eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f244e;
    case 0x101f2458u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f2458;
    case 0x101f2460u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f2460;
    case 0x101f246bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f246b;
    case 0x101f2475u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f2475;
    case 0x101f2485u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f2485;
    case 0x101f2488u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f2488;
    case 0x101f2491u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f2491;
    case 0x101f249fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f249f;
    case 0x101f24c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f24c4;
    case 0x101f24cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f24cf;
    case 0x101f24ecu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f24ec;
    case 0x101f24f1u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f24f1;
    case 0x101f24f5u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f24f5;
    case 0x101f24f9u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f24f9;
    case 0x101f2502u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f2502;
    case 0x101f2509u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f2509;
    case 0x101f251fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f251f;
    case 0x101f2524u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f2524;
    case 0x101f2528u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f2528;
    case 0x101f2554u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f2554;
    case 0x101f259eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f259e;
    case 0x101f25afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f25af;
    default: break;
    }

    if (arg1 != 0u)
    {
        eax = arg1;
    }
    else
    {
    E_101f23ab: ;
        eax = (XI_GLOBAL(uint32_t, 0x10663754u));
    }
    E_101f23b0: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, eax));
    t1 = xi_ld32(XI_PTR(unsigned char *, eax));
    t2 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t1 + 0x54u)), 0x12u, 0u, eax, 0u, 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u), (uint32_t)(t2));
    if (t2 - 1u > 0x10u)
    {
        edx = t4;
        goto L_101f2475;
    }
    eax = t2 - 1u;
    ecx = t3;
    edx = t4;
    E_101f23c7: ;
    switch (eax)
    {
    case 0: goto L_101f23ce;
    case 1: goto L_101f23db;
    case 4: goto L_101f23e6;
    case 5: goto L_101f23f4;
    case 6: goto L_101f2401;
    case 3: goto L_101f2409;
    case 7: goto L_101f2414;
    case 9: goto L_101f241e;
    case 10: goto L_101f2426;
    case 11: goto L_101f2431;
    case 12: goto L_101f243b;
    case 13: goto L_101f2443;
    case 14: goto L_101f244e;
    case 15: goto L_101f2458;
    case 8: goto L_101f2460;
    case 16: goto L_101f246b;
    case 2: goto L_101f2475;
    default: XI_TRAP(0u, "switch");
    }
    return;
L_101f23ce: ;
    E_101f23ce: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e30u))));
L_101f2488: ;
    E_101f2488: ;
    if ((XI_GLOBAL(uint32_t, 0x10578204u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10578204u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10578204u));
    E_101f2491: ;
        *out_edx = edx;
        t11 = CTkMenuMng_fn_10087070(XI_CAST(struct CTkMenuMng *, (*out_ecx)), 0u, eax, (*out_edx), (pnx_sp0_src - 0xcu), out_ecx, out_edx);
        t12 = (*out_edx);
        if ((uint8_t)t11 != 0u)
        {
            eax = t11;
            edx = t12;
        }
        else
        {
            eax = t11;
    E_101f249f: ;
            *out_eax = eax;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu))));
            t13 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu))));
            t14 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t13)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)), 0u, 3u, 1u, 0u, 0u);
            t15 = (*out_edx);
            { *out_edx = t15; CTkItemInfo_Open(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))), 0u, t14, 1u, 0u, reg_ebx, reg_edi, (*out_esi), in_zf, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_edx); }
            t16 = (*out_edx);
            *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu))));
            *out_edx = t16;
            t17 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu))));
            t18 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t17 + 0x10u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)), 0u, 0u);
            t19 = (*out_edx);
            if ((uint8_t)t18 == 0u)
            {
                eax = t18;
                edx = t19;
            }
            else
            {
                eax = t18;
                edx = t19;
    E_101f24c4: ;
                *out_eax = eax;
                t20 = TargetMenu_DockWindowLeft(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10578204u))), (*out_eax), (pnx_sp0_src - 0x8u), out_edx);
                t21 = (*out_edx);
                eax = t20;
                edx = t21;
            }
        }
    }
    E_101f24cf: ;
    YkWndList_SetLine(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0xau, eax);
    if ((xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0x18u)) & 0x80u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 8u));
        goto L_101f24f5;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 8u));
    E_101f24ec: ;
    if (eax == 2u) goto L_101f24f9;
    E_101f24f1: ;
    if (eax == 3u) goto L_101f24f9;
L_101f24f5: ;
    E_101f24f5: ;
    if (eax == 0u) goto L_101f2502;
L_101f24f9: ;
    E_101f24f9: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u), (uint32_t)(0x103820a4u));
L_101f2509: ;
    E_101f2509: ;
    t22 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u), (uint16_t)(3u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u), (uint16_t)(0x12u));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t22));
    t23 = xi_ld32(XI_PTR(unsigned char *, t22));
    t24 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t23 + 0x1cu)), 0x12u, 0u, t22, 0u, 0u);
    t25 = (*out_edx);
    if ((uint8_t)t24 != 0u)
    {
        edx = t25;
    E_101f2524: ;
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x47u), (uint8_t)(1u));
    }
    else
    {
        eax = t24;
        edx = t25;
    E_101f251f: ;
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x47u), (uint8_t)((uint8_t)eax));
    }
    E_101f2528: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu))));
    *out_edx = edx;
    t26 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu))));
    t27 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t26 + 0x60u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)), 0u, 0u);
    t28 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u), (uint32_t)(t27));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x92u), (uint8_t)(0u));
    { pnx_callee_eax = (*out_eax); CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, reg_edi, (*out_esi), (pnx_sp0_src - 0x14u), 0x103820f8u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    E_101f2554: ;
        t29 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057823cu)) + 8u));
        *out_edx = t29;
        CTkMenuMng_CTkMenuMng_CloseDrawMenu(XI_CAST(struct CTkMenuMng *, 0x10621838u), 0u, 0u, t29, 1u, 1u, (*out_eax), (*out_edx), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx);
        t30 = (*out_edx);
        t31 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578170u)) + 8u));
        *out_eax = (XI_GLOBAL(uint32_t, 0x10578170u));
        *out_edx = t30;
        t32 = (XI_GLOBAL(uint32_t, 0x10578170u));
        t33 = CTkMenuMng_CTkMenuMng_CloseDrawMenu(XI_CAST(struct CTkMenuMng *, 0x10621838u), 0u, 0u, t31, 1u, 1u, (*out_eax), (*out_edx), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx);
        t34 = (*out_edx);
        t35 = (YkWndItem_YkWndItem_MakeList(0u, XI_CAST(struct YkWndItem *, (uint32_t)(uintptr_t)(self)), in_df, reg_ebp, reg_ebx, reg_edi, t34, (*out_esi), reg_ebp, reg_ebx, reg_edi, (*out_esi), (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
        *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu))));
        t36 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu))));
        t37 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t36 + 0x14u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)), 0u, 0u);
        t38 = (*out_edx);
        if ((uint8_t)t37 != 0u)
        {
            eax = t37;
            edx = t38;
    E_101f259e: ;
            *out_edx = edx;
            { xi_st32(pnx_sp0 + (-8), (uint32_t)(0u)); t39 = YkWndItem_YkWndItem_GetIdxData(XI_CAST(struct YkWndItem *, (uint32_t)(uintptr_t)(self)), eax, (*out_edx), (pnx_sp0_src - 0xcu), out_edx); }
            t40 = (*out_edx);
            YkWndList_SetCurPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t39, 0u, in_df, t39, reg_ebp, reg_ebx, reg_edi, t40, (*out_esi), 0u, 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx);
        }
    }
    E_101f25af: ;
    *out_esi = in_esi;
    return;
L_101f23db: ;
    E_101f23db: ;
    ecx = (XI_GLOBAL(uint32_t, 0x10666e34u));
L_101f2485: ;
    E_101f2485: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (uint32_t)(ecx));
    goto L_101f2488;
L_101f23e6: ;
    E_101f23e6: ;
    t10 = (XI_GLOBAL(uint32_t, 0x10666e40u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (uint32_t)(t10));
    edx = t10;
    goto L_101f2488;
L_101f23f4: ;
    E_101f23f4: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e44u))));
    goto L_101f2488;
L_101f2401: ;
    E_101f2401: ;
    ecx = (XI_GLOBAL(uint32_t, 0x10666e48u));
    goto L_101f2485;
L_101f2409: ;
    E_101f2409: ;
    t9 = (XI_GLOBAL(uint32_t, 0x10666e3cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (uint32_t)(t9));
    edx = t9;
    goto L_101f2488;
L_101f2414: ;
    E_101f2414: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e4cu))));
    goto L_101f2488;
L_101f241e: ;
    E_101f241e: ;
    ecx = (XI_GLOBAL(uint32_t, 0x10666e50u));
    goto L_101f2485;
L_101f2426: ;
    E_101f2426: ;
    t8 = (XI_GLOBAL(uint32_t, 0x10666e54u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (uint32_t)(t8));
    edx = t8;
    goto L_101f2488;
L_101f2431: ;
    E_101f2431: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e58u))));
    goto L_101f2488;
L_101f243b: ;
    E_101f243b: ;
    ecx = (XI_GLOBAL(uint32_t, 0x10666e5cu));
    goto L_101f2485;
L_101f2443: ;
    E_101f2443: ;
    t7 = (XI_GLOBAL(uint32_t, 0x10666e60u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (uint32_t)(t7));
    edx = t7;
    goto L_101f2488;
L_101f244e: ;
    E_101f244e: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e64u))));
    goto L_101f2488;
L_101f2458: ;
    E_101f2458: ;
    ecx = (XI_GLOBAL(uint32_t, 0x10666e68u));
    goto L_101f2485;
L_101f2460: ;
    E_101f2460: ;
    t6 = (XI_GLOBAL(uint32_t, 0x10666e6cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (uint32_t)(t6));
    edx = t6;
    goto L_101f2488;
L_101f246b: ;
    E_101f246b: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e70u))));
    goto L_101f2488;
L_101f2475: ;
    E_101f2475: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x94u), (uint32_t)(0u));
    ecx = (XI_GLOBAL(uint32_t, 0x10666e2cu));
    goto L_101f2485;
L_101f2502: ;
    E_101f2502: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u), (uint32_t)(0x1038209cu));
    goto L_101f2509;
    return;
}
