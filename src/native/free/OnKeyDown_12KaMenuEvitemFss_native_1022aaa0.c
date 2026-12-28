/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022aaa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnKeyDown_12KaMenuEvitemFss_native_1022aaa0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "KaListBox_DisableDrawScroll_10221c50.h"
#include "KaListBox_DisableDraw_10221c30.h"
#include "KaListBox_EnableDrawButton_10221cb0.h"
#include "KaListBox_EnableDrawScroll_10221c60.h"
#include "KaListBox_KaListBox_get_entry_1022a7d0.h"
#include "KaListBox_OnKeyDown_10222150.h"
#include "KaListBox_SetCursor_10221b90.h"
#include "KaMenuEvitemSub_Create_1022adb0.h"
#include "KaMenuEvitem_do_GetInstance_1022a2d0.h"
#include "KaMenuEvitem_handle_key_1022aa40.h"
#include "KaMenuEvitem_lock_list_1022a7b0.h"
#include "OnKeyDown_12KaMenuEvitemFss_step_GetInstance_1022a360.h"
#include "OnKeyDown_wraps_GetBitIndexForId_1022b010.h"

void OnKeyDown_12KaMenuEvitemFss_native(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1022aab2u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022aab2;
    case 0x1022aabau: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022aaba;
    case 0x1022aac9u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022aac9;
    case 0x1022aad0u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022aad0;
    case 0x1022aadcu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022aadc;
    case 0x1022ab00u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022ab00;
    case 0x1022ab0cu: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022ab0c;
    case 0x1022ab0fu: edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022ab0f;
    case 0x1022ab21u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022ab21;
    case 0x1022ab36u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022ab36;
    case 0x1022ab53u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022ab53;
    case 0x1022ab5fu: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022ab5f;
    case 0x1022ab62u: edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022ab62;
    case 0x1022ab74u: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022ab74;
    case 0x1022ab95u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022ab95;
    case 0x1022aba0u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022aba0;
    case 0x1022abb5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022abb5;
    case 0x1022abc4u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022abc4;
    case 0x1022abf4u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022abf4;
    case 0x1022abfeu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022abfe;
    case 0x1022ac08u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022ac08;
    case 0x1022ac12u: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022ac12;
    case 0x1022ac17u: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022ac17;
    case 0x1022ac34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022ac34;
    case 0x1022ac45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022ac45;
    default: break;
    }
E_1022aaa0:
    if (xi_ld8(self + (136)) == 1u) goto L_1022ac34;
    eax = (in_eax & 0xffffff00u) | xi_ld8(self + (136));
E_1022aab2:
    if ((uint8_t)eax == 2u) goto L_1022ac34;
E_1022aaba:
    if (xi_ld32(self + (144)) > 3u)
    {
        eax = xi_ld32(self + (144));
        edx = in_edx;
        goto L_1022ac45;
    }
    eax = xi_ld32(self + (144));
E_1022aac9:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1022ac4cu + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x1022aad0u: goto L_1022aad0;
    case 0x1022ab00u: goto L_1022ab00;
    case 0x1022ab53u: goto L_1022ab53;
    case 0x1022abfeu: goto L_1022abfe;
    default: XI_TRAP(0x1022aac9u, "switch");
    }
    return;
L_1022aad0: ;
E_1022aad0:
    if ((uint16_t)arg1 != 6u)
    {
        edx = in_edx;
        goto L_1022ac45;
    }
E_1022aadc:
    *out_eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
    *out_edx = in_edx;
    t36 = (XI_GLOBAL(uint32_t, 0x105781f8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t37 = (KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, t36 + 0x20u), 1u), 0u);
    t38 = (*out_edx);
    t39 = xi_ld32(self + (8));
    *out_edx = t38;
    t40 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t39, 1u, t37, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t41 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t41;
    return;
L_1022ab00: ;
E_1022ab00:
    if ((uint32_t)(int16_t)arg1 == 5u) goto L_1022ab36;
E_1022ab0c:
    if ((uint32_t)(int16_t)arg1 == 6u) goto L_1022ab21;
E_1022ab0f:
    *out_eax = (uint32_t)(int16_t)arg1 - 6u;
    *out_edx = arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t28 = (uint32_t)(uintptr_t)((KaListBox_OnKeyDown((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, arg2, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t29 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t29;
    return;
L_1022ab21: ;
E_1022ab21:
    t30 = xi_ld32(self + (8));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t31 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t30, 1u, t30, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t32 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t32;
    return;
L_1022ab36: ;
E_1022ab36:
    t33 = xi_ld32(self + (48));
    xi_st32(self + (116), (uint32_t)(t33));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t34 = (uint32_t)(uintptr_t)((OnKeyDown_12KaMenuEvitemFss_step_GetInstance(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t33, t33, in_ebp, in_ebx, edi, in_edx, in_esi, in_ebp, in_ebx, edi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t35 = (*out_edx);
    xi_st32(self + (144), (uint32_t)(2u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t35;
    return;
L_1022ab53: ;
E_1022ab53:
    if ((uint32_t)(int16_t)arg1 == 5u) goto L_1022ab95;
E_1022ab5f:
    if ((uint32_t)(int16_t)arg1 == 6u) goto L_1022ab74;
E_1022ab62:
    *out_eax = (uint32_t)(int16_t)arg1 - 6u;
    *out_edx = arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t6 = (uint32_t)(uintptr_t)((KaListBox_OnKeyDown((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, arg2, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t7 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t7;
    return;
L_1022ab74: ;
E_1022ab74:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (KaMenuEvitem_do_GetInstance(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(int16_t)arg1 - 6u, in_ebp, in_ebx, edi, in_edx, in_esi, in_ebp, in_ebx, edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t8 = (*out_edx);
    t9 = xi_ld32(self + (116));
    *out_eax = t9;
    *out_edx = t8;
    t10 = (uint32_t)(uintptr_t)((KaListBox_SetCursor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t9, eax, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t11 = (*out_edx);
    xi_st32(self + (144), (uint32_t)(1u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t11;
    return;
L_1022ab95: ;
E_1022ab95:
    if (xi_ld32(self + (64)) == 0u)
    {
        eax = xi_ld32(self + (64));
        edx = in_edx;
        goto L_1022ac45;
    }
    eax = xi_ld32(self + (64));
E_1022aba0:
    t12 = xi_ld32(self + (48));
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t13 = (uint32_t)(uintptr_t)(KaListBox_KaListBox_get_entry((struct KaListBox *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t12, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if ((int32_t)t13 < 0)
    {
        eax = t13;
        edx = t15;
        goto L_1022ac45;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
    edi = t13;
E_1022abb5:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t16 = OnKeyDown_wraps_GetBitIndexForId(XI_CAST(unsigned char *, ecx), edi, eax, 0u, 0u, 0u, in_zf, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_edx);
    if (t16 != 0u)
    {
        eax = t16;
        edx = t17;
        goto L_1022abf4;
    }
    eax = t16;
    edx = t17;
E_1022abc4:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t18 = (uint32_t)(uintptr_t)((KaListBox_DisableDraw((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t19 = (*out_edx);
    *out_edx = t19;
    t20 = (uint32_t)(uintptr_t)((KaListBox_DisableDrawScroll((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t21 = (*out_edx);
    *out_edx = t21;
    t22 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x103868e8u, 1u, 0u, edi, in_esi, in_zf, in_ebx, edi, in_esi, (pnx_esp - 0x10u), 0x103868e8u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t23 = (*out_edx);
    t24 = (KaMenuEvitemSub_Create(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106671d8u))), edi, 0u, edi, t23, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t25 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t25;
    return;
L_1022abf4: ;
E_1022abf4:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t26 = (uint32_t)(uintptr_t)((KaMenuEvitem_lock_list((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t27 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t27;
    return;
L_1022abfe: ;
E_1022abfe:
    if (xi_ld8(self + (137)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (137));
        edx = in_edx;
        goto L_1022ac45;
    }
E_1022ac08:
    if ((int16_t)arg1 < 5)
    {
        eax = (uint32_t)(int16_t)arg1;
        edx = in_edx;
        goto L_1022ac45;
    }
E_1022ac12:
    if ((int16_t)arg1 > 6)
    {
        eax = (uint32_t)(int16_t)arg1;
        edx = in_edx;
        goto L_1022ac45;
    }
E_1022ac17:
    *out_eax = (uint32_t)(int16_t)arg1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t2 = (uint32_t)(uintptr_t)((KaListBox_EnableDrawScroll((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t3 = (*out_edx);
    t4 = (uint32_t)(uintptr_t)(KaListBox_EnableDrawButton((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t3, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t5 = (*out_edx);
    xi_st32(self + (144), (uint32_t)(2u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t5;
    return;
L_1022ac34: ;
E_1022ac34:
    *out_eax = arg1;
    *out_edx = arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t42 = (uint32_t)(uintptr_t)(KaMenuEvitem_handle_key((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, arg2, arg2, (uint32_t *)(uintptr_t)(out_edx)));
    t43 = (*out_edx);
    eax = t42;
    edx = t43;
L_1022ac45: ;
E_1022ac45:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
