/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10151e40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTrade_TradeMenuSelected_10151e40.h"
#include "CTkTrade_AddSystemMessage_10151ad0.h"
#include "CTkTrade_TradeCancel_10151340.h"
#include "CTkTrade_set_selected_item_10151c90.h"
#include "fn_10312031_10312031.h"
#include "fn_10312090_10312090.h"
#include "gcItemTradeReqSet_100eb980.h"
#include "gcItemTradeStartSet_100eb9c0.h"
#include "gcZoneCharID_100fc510.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"
#include "menu_holdtime_fn_10210fc0_10210fc0.h"

uint32_t CTkTrade_TradeMenuSelected(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_4;
    uint32_t loc_8;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10151e51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10151e51;
    case 0x10151e5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10151e5c;
    case 0x10151e66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10151e66;
    case 0x10151e6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10151e6e;
    case 0x10151e75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10151e75;
    case 0x10151e7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10151e7a;
    case 0x10151e84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10151e84;
    case 0x10151ea2u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10151ea2;
    case 0x10151ea7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10151ea7;
    case 0x10151eaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10151eae;
    case 0x10151ec1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10151ec1;
    case 0x10151ec9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10151ec9;
    case 0x10151ed0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10151ed0;
    case 0x10151ed9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10151ed9;
    case 0x10151ee3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10151ee3;
    case 0x10151eedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10151eed;
    case 0x10151ef7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10151ef7;
    case 0x10151f01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10151f01;
    case 0x10151f0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10151f0b;
    case 0x10151f12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10151f12;
    case 0x10151f19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10151f19;
    case 0x10151f24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10151f24;
    case 0x10151f34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10151f34;
    case 0x10151f3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10151f3e;
    case 0x10151f4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10151f4e;
    case 0x10151f6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10151f6b;
    case 0x10151f73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10151f73;
    case 0x10151f78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10151f78;
    case 0x10151f85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10151f85;
    case 0x10151f8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10151f8d;
    case 0x10151f97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10151f97;
    case 0x10151fa4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10151fa4;
    case 0x10151faeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10151fae;
    case 0x10151fbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10151fbc;
    case 0x10151fc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10151fc9;
    case 0x10151fd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10151fd5;
    case 0x10151fe2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10151fe2;
    case 0x10151fedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10151fed;
    case 0x10151ffau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10151ffa;
    case 0x10152003u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10152003;
    case 0x1015200bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1015200b;
    case 0x10152012u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10152012;
    case 0x1015201au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1015201a;
    case 0x10152023u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10152023;
    case 0x10152031u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10152031;
    case 0x1015203bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1015203b;
    case 0x10152041u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10152041;
    case 0x1015204au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1015204a;
    case 0x10152072u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10152072;
    case 0x10152079u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10152079;
    case 0x10152086u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10152086;
    case 0x10152090u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10152090;
    case 0x10152098u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10152098;
    case 0x1015209du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1015209d;
    case 0x1015209fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1015209f;
    case 0x101520a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_101520a3;
    case 0x101520acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_101520ac;
    case 0x101520b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_101520b6;
    case 0x101520c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101520c4;
    case 0x101520ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101520ce;
    case 0x101520d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101520d6;
    case 0x101520e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101520e3;
    case 0x101520eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_101520ee;
    case 0x101520f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_101520f1;
    default: break;
    }
E_10151e40:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    if (xi_ld32(self + (116)) == 0u)
    {
        eax = xi_ld32(self + (116));
        goto L_10151ea2;
    }
    eax = xi_ld32(self + (116));
E_10151e51:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + eax * 4u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + eax * 4u));
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_8 = in_ebx;
        loc_c = in_ebp;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_10151e84;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + eax * 4u));
E_10151e5c:
    if (xi_ld32(self + (120)) != xi_ld32(XI_PTR(unsigned char *, eax) + (120)))
    {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_8 = in_ebx;
        loc_c = in_ebp;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_10151e84;
    }
    ecx = xi_ld32(self + (120));
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (120));
E_10151e66:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x74u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-20)));

    t1 = (uint32_t)(uintptr_t)(pnx_gcall(0x10152490u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x74u)), 1u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10151e6e:
    if ((uint8_t)eax == 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_10151e84;
    }
E_10151e75:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));

    t4 = gcItemTradeStartSet(edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    eax = t4;
E_10151e7a:
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return (eax & 0xffffff00u) | 1u;
L_10151e84: ;
E_10151e84:
    xi_st32(self + (116), (uint32_t)(0u));
    xi_st32(self + (120), (uint32_t)(0u));
    xi_st8(self + (156), (uint8_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return eax & 0xffffff00u;
L_10151ea2: ;
E_10151ea2:
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));

    t5 = gcZoneCharID((uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_10151ea7:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));

    t8 = pnx_gcall(0x100dc130u, 0x0u, 0u, 0u, 0u, 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    ecx = t9;
    edx = t10;
    ebx = eax;
    eax = t8;
E_10151eae:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(eax));
    t11 = xi_ld32(self + (108));
    if (t11 == 0u)
    {
        loc_4 = eax;
        goto L_10151f85;
    }
    edi = eax;
    loc_4 = eax;
E_10151ec1:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x6cu));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));

    t12 = (uint32_t)(uintptr_t)(pnx_gcall(0x10152490u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x6cu)), 0u));
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_10151ec9:
    if ((uint8_t)eax != 0u) goto L_10151ee3;
L_10151ed0: ;
E_10151ed0:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));

    t26 = (uint32_t)(uintptr_t)(CTkTrade_TradeCancel((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t *)(uintptr_t)(out_eax)));
    eax = t26;
E_10151ed9:
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return (eax & 0xffffff00u) | 1u;
L_10151ee3: ;
E_10151ee3:
    if (xi_ld32(self + (32)) + 1u < edi)
    {
        eax = xi_ld32(self + (32));
        edx = xi_ld32(self + (32)) + 1u;
        goto L_10151ef7;
    }
    eax = xi_ld32(self + (32));
E_10151eed:
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return eax & 0xffffff00u;
L_10151ef7: ;
E_10151ef7:
    if (xi_ld32(self + (40)) + 5u < edi)
    {
        ecx = xi_ld32(self + (40)) + 5u;
        goto L_10151f0b;
    }
E_10151f01:
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return eax & 0xffffff00u;
L_10151f0b: ;
E_10151f0b:
    if (eax + 0x3cu <= edi)
    {
        eax = eax + 0x3cu;
        goto L_10151ed0;
    }
E_10151f12:
    if (xi_ld32(self + (36)) == 0u)
    {
        eax = xi_ld32(self + (36));
        goto L_10151f24;
    }
    eax = xi_ld32(self + (36));
E_10151f19:
    if (eax + 3u >= edi)
    {
        eax = eax + 3u;
        goto L_101520f1;
    }
    eax = eax + 3u;
L_10151f24: ;
E_10151f24:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7cu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x2du));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0xcu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7cu);
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));

    t14 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xcu, 0x2du);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
E_10151f34:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x2cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-20)));

    t17 = (uint32_t)(uintptr_t)(fn_10312031(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x2cu), eax, xi_ld32(pnx_sp0 + (-24)), eax, ebp, ecx, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
E_10151f3e:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));

    t19 = (menu_holdtime_fn_10210fc0(0u, XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0u, edx, in_esi, in_esi, 0u, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_10151f4e:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1034f2b8u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x2cu));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x10151e00u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    t21 = (XI_GLOBAL(uint32_t, 0x10664520u));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));

    t22 = (uint32_t)(uintptr_t)(menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, t21), 0x10151e00u, (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x2cu), 0u, 0x1034f2b8u, 1u, 0u, 0u, 0u, 0u, ebp, ebx, edi, 0u, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx)));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    eax = t22;
    ecx = t23;
    edx = t24;
E_10151f6b:
    if ((uint8_t)eax == 0u) goto L_101520f1;
E_10151f73:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));

    t25 = pnx_gcall(0x100dc130u, 0x0u, 0u, 0u, 0u, 0u);
    eax = t25;
E_10151f78:
    xi_st32(self + (36), (uint32_t)(eax));
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return (eax & 0xffffff00u) | 1u;
L_10151f85: ;
E_10151f85:
    if (ebx == 0u) goto L_10151ffa;
E_10151f8d:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (4)) != xi_ld32(XI_PTR(unsigned char *, arg1) + (4)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        goto L_10151ffa;
    }
E_10151f97:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) * 4u)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
        goto L_10151fe2;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) * 4u));
    ecx = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
E_10151fa4:
    t27 = xi_ld16(XI_PTR(unsigned char *, eax) + (528));
    if ((uint16_t)t27 == 0u) goto L_10151fc9;
E_10151fae:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax + 0x214u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1cu));
    *out_ebx = ebx;
    *out_eax = eax + 0x214u;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));

    t28 = (CTkTrade_AddSystemMessage(0u, 0x1cu, ebx, eax + 0x214u, in_df, eax, ebp, edi, edx, in_esi, edi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    eax = t28;
E_10151fbc:
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return eax & 0xffffff00u;
L_10151fc9: ;
E_10151fc9:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax + 0x7cu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1cu));
    *out_ebx = ebx;
    *out_eax = eax + 0x7cu;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));

    t29 = (CTkTrade_AddSystemMessage(0u, 0x1cu, ebx, eax + 0x7cu, in_df, eax, ebp, edi, edx, in_esi, edi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    eax = t29;
E_10151fd5:
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return eax & 0xffffff00u;
L_10151fe2: ;
E_10151fe2:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1cu));
    *out_ebx = ebx;
    *out_eax = 0u;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));

    t30 = (CTkTrade_AddSystemMessage(0u, 0x1cu, ebx, 0u, in_df, eax, ebp, edi, edx, in_esi, edi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    eax = t30;
E_10151fed:
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return eax & 0xffffff00u;
L_10151ffa: ;
E_10151ffa:
    t31 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    if (t31 == 0u) goto L_101520e3;
E_10152003:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));

    t32 = pnx_gcall(0x10152490u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), 1u);
    t33 = (*out_ecx);
    t34 = (*out_edx);
    eax = t32;
    ecx = t33;
    edx = t34;
E_1015200b:
    if ((uint8_t)eax != 0u) goto L_1015201a;
E_10152012:
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return eax;
L_1015201a: ;
E_1015201a:
    t35 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    if (t35 == 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        goto L_101520e3;
    }
E_10152023:
    if (xi_ld32(self + (40)) + 3u < xi_ld32(pnx_sp0 + (-4)))
    {
        eax = xi_ld32(pnx_sp0 + (-4));
        edx = xi_ld32(self + (40)) + 3u;
        goto L_1015203b;
    }
    eax = xi_ld32(pnx_sp0 + (-4));
E_10152031:
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return eax & 0xffffff00u;
L_1015203b: ;
E_1015203b:
    t36 = xi_ld32(self + (108));
    if (t36 != 0u)
    {
E_10152041:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));

    t37 = (uint32_t)(uintptr_t)(CTkTrade_TradeCancel((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t *)(uintptr_t)(out_eax)));
        t38 = (*out_edx);
        eax = t37;
        edx = t38;
    }
E_1015204a:
    xi_st32(self + (36), (uint32_t)(0u));
    xi_st32(self + (108), (uint32_t)(0u));
    xi_st32(self + (112), (uint32_t)(0u));
    xi_st8(self + (124), (uint8_t)(0u));
    t39 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t39));
    t40 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t40));
    *out_eax = t39;
    *out_ecx = t40;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));

    t41 = gcItemTradeReqSet(XI_CAST(unsigned char *, t40), t39, t39, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t42 = (*out_ecx);
    eax = t41;
    ecx = t42;
E_10152072:
    if ((uint8_t)eax == 0u) goto L_101520f1;
E_10152079:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * 4u)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
E_1015209d:
        ebp = 0u;
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        ebp = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * 4u));
E_10152086:
        t43 = xi_ld16(XI_PTR(unsigned char *, ebp) + (528));
        if ((uint16_t)t43 == 0u)
        {
E_10152098:
            ebp = ebp + 0x7cu;
        }
        else
        {
E_10152090:
            ebp = ebp + 0x214u;
        }
    }
E_1015209f:
    if (ebp != 0u)
    {
E_101520a3:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x20u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7cu));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));

        fn_10312090((uint32_t)(uintptr_t)(self + 0x7cu), ebp, 0x20u, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
        t44 = (*out_edx);
        edx = t44;
E_101520ac:
        xi_st8(self + (155), (uint8_t)(0u));
    }
E_101520b6:
    t45 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t45));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-28), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    *out_eax = t45;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));

    t46 = (uint32_t)(uintptr_t)((CTkTrade_set_selected_item((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), xi_ld32(XI_PTR(unsigned char *, arg1) + (0)), t45), 0u));
    t47 = (*out_ecx);
    t48 = (*out_edx);
    eax = t46;
    ecx = t47;
    edx = t48;
E_101520c4:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    *out_ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7cu);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));

    t49 = (CTkTrade_AddSystemMessage(0u, 0u, 0u, ebp, in_df, eax, ebp, edi, edx, in_esi, edi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t50 = (*out_ecx);
    t51 = (*out_edx);
    eax = t49;
    ecx = t50;
    edx = t51;
E_101520ce:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));

    t52 = pnx_gcall(0x100dc130u, 0x0u, 0u, 0u, 0u, 0u);
    eax = t52;
E_101520d6:
    xi_st32(self + (32), (uint32_t)(eax));
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return (eax & 0xffffff00u) | 1u;
L_101520e3: ;
E_101520e3:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1du));
    *out_ebx = ebx;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));

    t53 = (CTkTrade_AddSystemMessage(0u, 0x1du, 0u, 0u, in_df, eax, ebp, edi, edx, in_esi, edi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    eax = t53;
E_101520ee:
L_101520f1: ;
E_101520f1:
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
