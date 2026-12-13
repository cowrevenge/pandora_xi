/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10231ac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_OnKeyDown_step_DestroyDrawMenu_P15CTkMenuCtrlDatac_10231ac0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "KaListBox_DisableDrawCursor_10221cd0.h"
#include "KaListBox_EnableDrawCursor_10221ce0.h"
#include "KaListBox_EnableDrawScroll_10221c60.h"
#include "KaListBox_OnKeyDown_10222150.h"

void MenuPanelsSubD_OnKeyDown_step_DestroyDrawMenu_P15CTkMenuCtrlDatac(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_18;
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
    case 0x10231ae4u: self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10231ae4;
    case 0x10231aebu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10231aeb;
    case 0x10231af7u: in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10231af7;
    case 0x10231afeu: edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10231afe;
    case 0x10231b0du: eax = in_eax; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10231b0d;
    case 0x10231b1cu: ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10231b1c;
    case 0x10231b47u: self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10231b47;
    case 0x10231b5eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10231b5e;
    case 0x10231b67u: self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10231b67;
    case 0x10231b7eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10231b7e;
    case 0x10231b87u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10231b87;
    case 0x10231b95u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10231b95;
    case 0x10231ba0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10231ba0;
    case 0x10231ba9u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10231ba9;
    case 0x10231bb4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10231bb4;
    case 0x10231bb9u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10231bb9;
    case 0x10231bc1u: ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10231bc1;
    case 0x10231bc6u: ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10231bc6;
    case 0x10231bd4u: ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10231bd4;
    case 0x10231bdbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10231bdb;
    case 0x10231bddu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10231bdd;
    case 0x10231be4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10231be4;
    case 0x10231befu: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10231bef;
    case 0x10231bf4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10231bf4;
    default: break;
    }
E_10231ac0:
    t1 = xi_ld32(self + (104));
    if ((uint32_t)(int16_t)arg1 - 3u > 6u)
    {
        eax = (uint32_t)(int16_t)arg1 - 3u;
        edx = in_edx;
        loc_4 = t1;
        goto L_10231bdb;
    }
    loc_4 = t1;
E_10231ae4:
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x10231bfcu + (uint32_t)(int16_t)arg1 * 4u - 0xcu));
    switch (t2 - XI_RD)
    {
    case 0x10231aebu: goto L_10231aeb;
    case 0x10231b1cu: goto L_10231b1c;
    case 0x10231b47u: goto L_10231b47;
    case 0x10231b67u: goto L_10231b67;
    case 0x10231bb9u: goto L_10231bb9;
    case 0x10231bdbu: eax = (uint32_t)(int16_t)arg1 - 3u; edx = in_edx; goto L_10231bdb;
    default: XI_TRAP(0x10231ae4u, "switch");
    }
    return;
L_10231aeb: ;
E_10231aeb:
    if ((uint32_t)(int16_t)arg2 == 9u)
    {
E_10231b0d:
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (24))))((uint32_t)(uintptr_t)(self), 4u, arg2);
        t21 = machine_edx;
        edx = t21;
    }
    else
    {
E_10231af7:
        if ((uint32_t)(int16_t)arg2 != 0xau)
        {
            edx = in_edx;
        }
        else
        {
E_10231afe:
            *out_edx = xi_ld32(self + (0));
            t19 = xi_ld32(self + (0));
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (24))))((uint32_t)(uintptr_t)(self), 3u, arg2);
            t20 = machine_edx;
            edx = t20;
        }
    }
L_10231be4: ;
E_10231be4:
    if (loc_4 != xi_ld32(self + (104)))
    {
        eax = xi_ld32(self + (104));
        ecx = loc_4;
E_10231bef:
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        (CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), ecx, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    }
E_10231bf4:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10231b1c: ;
E_10231b1c:
    t13 = xi_ld32(self + (8));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t14 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t13, 0u, (uint32_t)(int16_t)arg1 - 3u, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t15 = machine_edx;
    t16 = ((uint32_t (*)(void))(uintptr_t)0x10221c70u)();
    t17 = machine_edx;
    *out_edx = t17;
    (KaListBox_EnableDrawScroll(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10668eccu))), eax, (XI_GLOBAL(uint32_t, 0x10668eccu)), edx), 0u);
    t18 = machine_edx;
    edx = t18;
    goto L_10231be4;
L_10231b47: ;
E_10231b47:
    *out_ebx = arg2;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-4)));
    t7 = (uint32_t)(uintptr_t)(CTkInputCtrl_fn_10123a70(0x3eu, 0xa8u, 4u, (uint32_t)(uintptr_t)(self), machine_edx, machine_edx, 0xa8u, 0xffffffffu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    t8 = machine_edx;
    if ((uint8_t)t7 == 0u)
    {
        edx = t8;
        goto L_10231b87;
    }
    eax = t7;
E_10231b5e:
    edx = arg2;
    loc_18 = 0x19u;
L_10231bdd: ;
E_10231bdd:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
    (KaListBox_OnKeyDown((unsigned char *)(uintptr_t)(uintptr_t)(self), loc_18, arg2, (uint32_t)(uintptr_t)(self), edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t22 = machine_edx;
    edx = t22;
    goto L_10231be4;
L_10231b67: ;
E_10231b67:
    *out_ebx = arg2;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-4)));
    t5 = (uint32_t)(uintptr_t)(CTkInputCtrl_fn_10123a70(0x3eu, 0xa8u, 4u, (uint32_t)(uintptr_t)(self), machine_edx, machine_edx, 0xa8u, 0xffffffffu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    t6 = machine_edx;
    if ((uint8_t)t5 == 0u)
    {
        edx = t6;
        goto L_10231b87;
    }
    edx = t6;
E_10231b7e:
    eax = arg2;
    loc_18 = 0x18u;
    goto L_10231bdd;
L_10231b87: ;
E_10231b87:
    if (xi_ld32(self + (104)) != 5u)
    {
        eax = xi_ld32(self + (104));
E_10231ba9:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
        t11 = ((uint32_t (*)(uint32_t))(uintptr_t)0x102319c0u)(0u);
        t12 = machine_edx;
        if ((uint8_t)t11 == 0u)
        {
            edx = t12;
        }
        else
        {
            edx = t12;
E_10231bb4:
            xi_st32(self + (104), (uint32_t)(5u));
        }
    }
    else
    {
        eax = xi_ld32(self + (104));
E_10231b95:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t9 = ((uint32_t (*)(uint32_t))(uintptr_t)0x102319c0u)(1u);
        t10 = machine_edx;
        if ((uint8_t)t9 == 0u)
        {
            edx = t10;
        }
        else
        {
            edx = t10;
E_10231ba0:
            xi_st32(self + (104), (uint32_t)(6u));
        }
    }
    goto L_10231be4;
L_10231bb9: ;
E_10231bb9:
    if ((int16_t)arg2 < 9) goto L_10231bd4;
E_10231bc1:
    if ((int16_t)arg2 > 10) goto L_10231bd4;
E_10231bc6:
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    (KaListBox_DisableDrawCursor((uint32_t)(uintptr_t)(self)), 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10231bd4: ;
E_10231bd4:
    *out_eax = (uint32_t)(int16_t)arg2;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t3 = (uint32_t)(uintptr_t)((KaListBox_EnableDrawCursor((uint32_t)(uintptr_t)(self), eax, (uint32_t)(uintptr_t)(self), in_edx), 0u));
    t4 = machine_edx;
    eax = t3;
    edx = t4;
L_10231bdb: ;
E_10231bdb:
    loc_18 = arg1;
    goto L_10231bdd;
}
