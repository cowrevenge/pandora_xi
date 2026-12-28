/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100aeea0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "InitEvent2_Fv_native_100aeea0.h"
#include "GetActorNum_FUiPUiPUs_native_100af180.h"
#include "NowEventChar_100bd130.h"
#include "ReqChrData_100aec70.h"
#include "XiActor_IsLockedStatus_10083320.h"
#include "XiActor_SetCastMagicID_10085450.h"
#include "XiAtelBuff_EventNew_1008edc0.h"
#include "XiAtelBuff_fn_10095790_10095790.h"
#include "event_flag_bitmap_set_100af2c0.h"
#include "event_flag_bitmap_test_100af2f0.h"
#include "is_event_running_10087030.h"

uint32_t InitEvent2_Fv_native(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x30u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x100aeed4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100aeed4;
    case 0x100aeef9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100aeef9;
    case 0x100aef14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100aef14;
    case 0x100aef2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100aef2f;
    case 0x100aef66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100aef66;
    case 0x100aef74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100aef74;
    case 0x100aef86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100aef86;
    case 0x100aef91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100aef91;
    case 0x100aef9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100aef9e;
    case 0x100aefa2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100aefa2;
    case 0x100aefe0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100aefe0;
    case 0x100aeffdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_100aeffd;
    case 0x100af007u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100af007;
    case 0x100af010u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100af010;
    case 0x100af01eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100af01e;
    case 0x100af03bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100af03b;
    case 0x100af048u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100af048;
    case 0x100af04cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100af04c;
    case 0x100af064u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100af064;
    case 0x100af096u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100af096;
    case 0x100af0c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100af0c0;
    case 0x100af0d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100af0d3;
    case 0x100af0f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100af0f9;
    case 0x100af103u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100af103;
    case 0x100af10du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100af10d;
    case 0x100af11fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100af11f;
    case 0x100af130u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100af130;
    case 0x100af14du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100af14d;
    case 0x100af161u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100af161;
    case 0x100af175u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100af175;
    default: break;
    }
E_100aeea0:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    t1 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10489904u)) + (0));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    t2 = (XI_GLOBAL(uint32_t, 0x10489904u)) + 4u;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t2));
    if ((int32_t)t1 <= 0)
    {
        eax = t1;
        goto L_100af175;
    }
    ebx = t1 * 4u >> 2u;
    esi = t2;
    loc_18 = in_ebx;
    loc_1c = in_ebp;
    loc_20 = in_esi;
    loc_24 = in_edi;
    loc_c = 0u;
    loc_4 = t1;
    loc_8 = t2;
L_100aeed4: ;
E_100aeed4:
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    t3 = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t3));
    *out_eax = t3;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t4 = GetActorNum_FUiPUiPUs_native(0u, t3, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    if ((uint8_t)t4 != 1u) goto L_100aefe0;
    edx = t5;
    ebp = ebx * 4u + esi;
E_100aeef9:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebp));
    t6 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t6));
    t7 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t7));
    *out_eax = t6;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t8 = (NowEventChar(t7, t6, ebp, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    if ((uint8_t)t8 != 1u) goto L_100aefe0;
E_100aef14:
    t9 = xi_ld32(pnx_sp0 + (-20));
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t9 * 4u)) == 0u)
    {
        eax = t9;
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t9 * 4u));
        edx = (uint16_t)t9;
        goto L_100af10d;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t9 * 4u));
E_100aef2f:
    t10 = xi_ld32(XI_PTR(unsigned char *, ecx) + (288)) | 0x100u;
    xi_st32(XI_PTR(unsigned char *, ecx) + (288), (uint32_t)(t10));
    t11 = xi_ld32(pnx_sp0 + (-20));
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t11 * 4u))) + (292)) >> 0xcu & 1u)
    {
        eax = t11;
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t11 * 4u));
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t11 * 4u))) + (292)) >> 0xcu;
        esi = t10;
        goto L_100af10d;
    }
    eax = t11;
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t11 * 4u));
    edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t11 * 4u))) + (292)) >> 0xcu;
    esi = t10;
E_100aef66:
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (325)) == 0u)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (325));
        goto L_100af10d;
    }
E_100aef74:
    if (!(xi_ld32(XI_PTR(unsigned char *, ecx) + (288)) >> 9u & 1u)) goto L_100af103;
E_100aef86:
    if (!((XI_GLOBAL(uint32_t, 0x1047fb40u)) >> 8u & 1u))
    {
        edx = (XI_GLOBAL(uint32_t, 0x1047fb40u));
        goto L_100af007;
    }
    edx = (XI_GLOBAL(uint32_t, 0x1047fb40u));
E_100aef91:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    *out_eax = XiActor_SetCastMagicID(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (160))), 0u, (pnx_esp - 0x8u));
L_100aef9e: ;
E_100aef9e:
    eax = xi_ld32(pnx_sp0 + (-20));
L_100aefa2: ;
E_100aefa2:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
    t23 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t23));
    *out_ebx = ebx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    *out_eax = (XiAtelBuff_EventNew(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)eax * 4u))), t23, eax, ebp, ebx, edi, (*out_edx), esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t24 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-20)) * 4u))) + (36));
    t25 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-20)) * 4u));
    t26 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, t25) + (68), (uint32_t)(t24));
    t27 = xi_ld32(XI_PTR(unsigned char *, t25) + (40));
    xi_st32(XI_PTR(unsigned char *, t25) + (72), (uint32_t)(t27));
    t28 = xi_ld32(XI_PTR(unsigned char *, t25) + (44));
    xi_st32(XI_PTR(unsigned char *, t25) + (76), (uint32_t)(t28));
    esi = t26;
L_100aefe0: ;
E_100aefe0:
    t40 = xi_ld32(pnx_sp0 + (-12)) + 1u;
    t41 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t40));
    if ((int32_t)(t41 + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-4)))
    {
        ebx = ebx + (xi_ld32(XI_PTR(unsigned char *, esi + t41 * 4u)) >> 2u);
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_c = t40;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_100aeed4;
    }
    eax = t40;
E_100aeffd:
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_ebp = xi_ld32(pnx_sp0 + (-28));
    return (eax & 0xffffff00u) | 1u;
L_100af007: ;
E_100af007:
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (368)) == 0x2fu) goto L_100af04c;
E_100af010:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0xffu));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t12 = XiAtelBuff_fn_10095790(XI_CAST(struct XiAtelBuff *, ecx), 0xffu);
    t13 = (*out_edx);
    if ((uint8_t)t12 != 0u)
    {
        edx = t13;
        goto L_100af048;
    }
E_100af01e:
    t14 = xi_ld32(pnx_sp0 + (-20));
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t14 * 4u))) + (444)) == 0u)
    {
        eax = t14;
        edx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t14 * 4u));
        goto L_100af04c;
    }
    eax = t14;
    ecx = (t14 & 0xff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t14 * 4u))) + (444));
    edx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t14 * 4u));
E_100af03b:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t15 = is_event_running(eax);
    t16 = (*out_edx);
    if ((uint8_t)t15 == 0u)
    {
        eax = t15;
        goto L_100af161;
    }
    edx = t16;
L_100af048: ;
E_100af048:
    eax = xi_ld32(pnx_sp0 + (-20));
L_100af04c: ;
E_100af04c:
    if ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)eax * 4u))) + (120)) & 0xff000000u) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)eax * 4u));
E_100af064:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
        *out_eax = XiActor_SetCastMagicID(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (160))), 0u, (pnx_esp - 0x8u));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-20)) * 4u))) + (160))) + (2008), (uint32_t)(0x20202020u));
        eax = xi_ld32(pnx_sp0 + (-20));
    }
E_100af096:
    t20 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)eax * 4u))) + (288));
    if ((t20 >> 0xfu | t20 >> 0xeu) & 1u) goto L_100aefa2;
    edx = t20 >> 0xeu;
    edi = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)eax * 4u));
E_100af0c0:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t21 = XiActor_IsLockedStatus(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (160))), edx, (uint32_t *)(uintptr_t)(out_edx));
    if (t21 == 0u) goto L_100aef9e;
E_100af0d3:
    t22 = xi_ld32(pnx_sp0 + (-20));
    if ((xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t22 * 4u))) + (160))) + (136)) & 0x20u) != 0u)
    {
        eax = t22;
        goto L_100aefa2;
    }
    eax = t22;
E_100af0f9:
    XI_GLOBAL(uint32_t, 0x1048990cu) = (uint32_t)(8u);
;
L_100af103: ;
E_100af103:
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_ebp = xi_ld32(pnx_sp0 + (-28));
    return eax & 0xffffff00u;
L_100af10d: ;
E_100af10d:
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint16_t)eax));
    *out_eax = (uint16_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t29 = event_flag_bitmap_test((uint16_t)eax, eax);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    if ((uint8_t)t29 != 0u)
    {
        eax = t29;
    }
    else
    {
        ecx = t30;
        edx = t31;
E_100af11f:
        t32 = xi_ld32(pnx_sp0 + (-20));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t32));
        *out_esi = esi;
        *out_eax = t32;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x1cu;
        t33 = ReqChrData(XI_CAST(unsigned char *, (*out_ecx)), t32, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t34 = (*out_edx);
        if ((uint8_t)t33 != 1u)
        {
            eax = t33;
        }
        else
        {
            eax = t33;
            edx = t34;
E_100af130:
            t35 = (uint16_t)xi_ld32(pnx_sp0 + (-20));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t35));
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
            t36 = (event_flag_bitmap_set(t35), 0u);
            XI_GLOBAL(uint32_t, 0x104886f0u) = (uint32_t)(0x78u);
;
            eax = t36;
        }
    }
E_100af14d:
    t37 = xi_ld32(pnx_sp0 + (-28));
    t38 = xi_ld32(pnx_sp0 + (-32));
    t39 = xi_ld32(pnx_sp0 + (-36));
    XI_GLOBAL(uint32_t, 0x1048990cu) = (uint32_t)(6u);
;
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = t38;
    *out_edi = t39;
    *out_ebp = t37;
    return eax & 0xffffff00u;
L_100af161: ;
E_100af161:
    t17 = xi_ld32(pnx_sp0 + (-28));
    t18 = xi_ld32(pnx_sp0 + (-32));
    t19 = xi_ld32(pnx_sp0 + (-36));
    XI_GLOBAL(uint32_t, 0x1048990cu) = (uint32_t)(7u);
;
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = t18;
    *out_edi = t19;
    *out_ebp = t17;
    return eax & 0xffffff00u;
L_100af175: ;
E_100af175:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
