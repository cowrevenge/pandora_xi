/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b7fd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnDrawPrimitive_18FsTextInputDisplayFv_native_101b7fd0.h"
#include "CTkChat_OnDrawPrimitive_shared_step_100a3740.h"
#include "CTkChat_OnDrawPrimitive_shared_step_a_101cb860.h"
#include "CTkChat_OnDrawPrimitive_shared_step_c_101c8fb0.h"
#include "CTkChat_draw_chat_mode_label_100a3800.h"
#include "CTkItemData_IsLoaded_1015bd70.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "FsTextInputDisplay_FsTextInputDisplay__openModeTag_101b8cc0.h"
#include "FsTextInputDisplay__closeModeTag_101b8cb0.h"
#include "FsTextInputDisplay__filterSpecialCharacters_101b8d70.h"
#include "FsTextInputDisplay__findMode_101b8c80.h"
#include "FsTextInput_reset_draw_colors_10190810.h"
#include "TextInputFiles_Nop_101908d0.h"
#include "YmMenuShape_Draw_1011fb60.h"

void OnDrawPrimitive_18FsTextInputDisplayFv_native(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[2592];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 2552;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-2476), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-2480), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-2484), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-2488), (uint32_t)(in_edi));
    t1 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-2456), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2454), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2452), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2450), (uint16_t)(0u));
    if (t1 == 0u)
    {
        ecx = t1;
        xi_st32(pnx_sp0 + (-2492), (uint32_t)(0x1037c8b0u));
        xi_st32(pnx_sp0 + (-2524), xi_ld32(pnx_sp0 + (-2492)));
        (TextInputFiles_Nop(), 0u);
        ebp = 0x64u;
        edi = 0x64u;
    }
    else
    {
        ecx = t1;
        xi_st32(pnx_sp0 + (-2492), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2456))));
        xi_st32(pnx_sp0 + (2492), xi_ld32(pnx_sp0 + (-2488)));
        (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(pnx_sp0 + (-2456)), edi, (*out_edx), esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-2456)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        ebp = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-2454)) + 3u;
        edi = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-2456)) + 2u;
    }
    xi_st32(pnx_sp0 + (-2492), (uint32_t)(0x168u));
    xi_st32(pnx_sp0 + (-2496), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2408))));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (28))) + (61725), (uint8_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2408));
    xi_st32(pnx_sp0 + (2488), xi_ld32(pnx_sp0 + (-2488)));
    t2 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (28))) + (0))) + (16))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (28)))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2408))), 0x168u);
    t3 = xi_ld32(self + (32));
    xi_st8(pnx_sp0 + (-2472), (uint8_t)(0u));
    if ((int32_t)t3 < 25)
    {
        eax = t3;
        ebx = t2;
        if ((int32_t)eax >= 10)
        {
            xi_st8(pnx_sp0 + (-2472), (uint8_t)(1u));
        }
        xi_st32(self + (32), (uint32_t)(eax + 1u));
    }
    else
    {
        ebx = t2;
        xi_st32(self + (32), (uint32_t)(0u));
    }
    t4 = xi_ld32(pnx_sp0 + (-2472));
    xi_st32(pnx_sp0 + (-2492), (uint32_t)(t4));
    t5 = xi_ld32(self + (52));
    xi_st32(pnx_sp0 + (-2496), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-2500), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-2504), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-2508), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-2512), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2408))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2408));
    *out_edx = t5;
    xi_st32(pnx_sp0 + (2488), xi_ld32(pnx_sp0 + (-2488)));
    t6 = (uint32_t)(uintptr_t)(pnx_gcall(0x101b8660u, 0x2u, 0u, (uint32_t)(uintptr_t)(self), 0u, 6u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2408))), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t4)));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-2492), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (2488), xi_ld32(pnx_sp0 + (-2492)));
    t9 = (FsTextInput_reset_draw_colors(), 0u);
    xi_st32(pnx_sp0 + (-2492), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-2496), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2408))));
    xi_st32(pnx_sp0 + (-2500), (uint32_t)(0x20u));
    xi_st32(pnx_sp0 + (-2504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2440))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2440));
    xi_st32(pnx_sp0 + (2492), xi_ld32(pnx_sp0 + (-2488)));
    (FsTextInputDisplay__filterSpecialCharacters((uint32_t)(uintptr_t)(pnx_sp0 + (-2440)), 0x20u, (uint32_t)(uintptr_t)(pnx_sp0 + (-2408)), ebx, t9), 0u);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-2492), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2440))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2440));
    *out_edx = t10;
    t11 = (FsTextInputDisplay__findMode((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2440)), edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t12 = (*out_edx);
    if (t11 == xi_ld32(self + (44)))
    {
        edx = t12;
    }
    else
    {
        eax = xi_ld32(self + (44));
        edx = t12;
        edi = t11;
        xi_st32(pnx_sp0 + (-2492), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (2488), xi_ld32(pnx_sp0 + (-2488)));
    t13 = (uint32_t)(uintptr_t)((FsTextInputDisplay__closeModeTag((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
        t14 = (*out_edx);
        xi_st32(pnx_sp0 + (-2492), (uint32_t)(edi));
        *out_edx = t14;
        (FsTextInputDisplay_FsTextInputDisplay__openModeTag((struct FsTextInputDisplay *)(uintptr_t)(uintptr_t)(self), edi, &pnx_callee_eax), 0u);
        t15 = (*out_edx);
        xi_st32(self + (44), (uint32_t)(edi));
        edx = t15;
    }
    if (xi_ld32(self + (48)) == 0u)
    {
        eax = xi_ld32(self + (48));
        goto L_101b8288;
    }
    eax = xi_ld32(self + (48));
    xi_st16(pnx_sp0 + (-2468), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-2492), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2468))));
    t16 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-2466), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2464), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2462), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (2488), xi_ld32(pnx_sp0 + (-2488)));
    (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t16), (uint32_t)(uintptr_t)(pnx_sp0 + (-2468)), edi, (*out_edx), esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-2468)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-2492), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2496), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2500), (uint32_t)(0x80808080u));
    t17 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-2466)) - 0xcu;
    xi_st32(pnx_sp0 + (-2504), (uint32_t)(t17));
    t18 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-2468));
    xi_st32(pnx_sp0 + (-2508), (uint32_t)(t18));
    *out_eax = t18;
    *out_edx = t17;
    t19 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(self + (48))), t18, t17, 0x80808080u, 0u, 0u, ebp, ebx, (uint32_t)(uintptr_t)(xi_ld32(self + (48))), edi, edx, esi, in_fswx, ebp, ebx, edi, edx, esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t20 = (*out_edx);
    if (xi_ld32(self + (44)) != 0xbu)
    {
        eax = t19;
        edx = t20;
    }
    else
    {
        eax = t19;
        edx = t20;
        xi_st32(pnx_sp0 + (-2492), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2460))));
        xi_st32(pnx_sp0 + (-2496), (uint32_t)(1u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (2488), xi_ld32(pnx_sp0 + (-2488)));
        t21 = CTkChat_OnDrawPrimitive_shared_step(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2460))), 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2460)), edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t22 = (*out_edx);
        if (t21 == 0u)
        {
            eax = t21;
            edx = t22;
        }
        else
        {
            eax = t21;
            t23 = xi_ld32(pnx_sp0 + (-2460));
            xi_st32(pnx_sp0 + (-2492), (uint32_t)(t23));
            xi_st32(pnx_sp0 + (-2496), (uint32_t)(eax));
            t24 = xi_ld32(pnx_sp0 + (-2466)) - 0xcu;
            xi_st32(pnx_sp0 + (-2500), (uint32_t)(t24));
            t25 = xi_ld32(pnx_sp0 + (-2468)) + 0x42u;
            xi_st32(pnx_sp0 + (-2504), (uint32_t)(t25));
            *out_eax = t24;
            *out_edx = t23;
            xi_st32(pnx_sp0 + (2488), xi_ld32(pnx_sp0 + (-2468)));
            t26 = pnx_gcall(0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(t25), (uint32_t)(uintptr_t)(t24), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(t23), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2488))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2484))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2480))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2476))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2472))));
            t27 = (*out_edx);
            eax = t26;
            edx = t27;
        }
    }
    if (xi_ld32(self + (44)) == 6u)
    {
        esi = xi_ld32(self + (44));
        goto L_101b8165;
    }
    esi = xi_ld32(self + (44));
    if (esi == 0xcu) goto L_101b8165;
    if (esi != 0xdu) goto L_101b8288;
L_101b8165: ;
    xi_st8(pnx_sp0 + (-2472), (uint8_t)(1u));
    if (esi != 0xcu)
    {
        if (esi == 0xdu)
        {
            xi_st8(pnx_sp0 + (-2472), (uint8_t)(3u));
        }
    }
    else
    {
        xi_st8(pnx_sp0 + (-2472), (uint8_t)(2u));
    }
    xi_st32(pnx_sp0 + (-2492), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2472))));
    xi_st32(pnx_sp0 + (-2496), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2448))));
    xi_st32(pnx_sp0 + (-2500), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2444))));
    xi_st32(pnx_sp0 + (-2504), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2460))));
    t28 = xi_ld32(pnx_sp0 + (-2472));
    xi_st32(pnx_sp0 + (-2508), (uint32_t)(t28));
    *out_eax = t28;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2460));
    xi_st32(pnx_sp0 + (2468), xi_ld32(pnx_sp0 + (-2488)));
    t29 = (CTkChat_draw_chat_mode_label(t28, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2460)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2444)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2448)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2472))), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t30 = (*out_edx);
    if (t29 == 0u)
    {
        eax = t29;
        edx = t30;
        goto L_101b8288;
    }
    eax = t29;
    if (xi_ld32(pnx_sp0 + (-2460)) != 0u)
    {
        ecx = xi_ld32(pnx_sp0 + (-2460));
        goto L_101b81da;
    }
    t31 = xi_ld32(pnx_sp0 + (-2472));
    xi_st32(pnx_sp0 + (-2492), (uint32_t)(t31));
    xi_st32(pnx_sp0 + (-2496), (uint32_t)(eax));
    t32 = xi_ld32(pnx_sp0 + (-2466)) - 0xcu;
    xi_st32(pnx_sp0 + (-2500), (uint32_t)(t32));
    t33 = xi_ld32(pnx_sp0 + (-2468)) + 0x42u;
    xi_st32(pnx_sp0 + (-2504), (uint32_t)(t33));
    *out_eax = t33;
    *out_edx = t32;
    xi_st32(pnx_sp0 + (2488), xi_ld32(pnx_sp0 + (-2468)));
    t34 = pnx_gcall(0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(t33), (uint32_t)(uintptr_t)(t32), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(t31), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2488))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2484))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2480))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2476))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2472))));
    t35 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-2476));
    *out_esi = xi_ld32(pnx_sp0 + (-2484));
    *out_edi = xi_ld32(pnx_sp0 + (-2488));
    *out_ebp = xi_ld32(pnx_sp0 + (-2480));
    *out_edx = t35;
    return;
L_101b81da: ;
    xi_st32(pnx_sp0 + (-2492), (uint32_t)(0u));
    t36 = xi_ld16(XI_PTR(unsigned char *, ecx) + (6));
    t37 = (xi_ld8(XI_PTR(unsigned char *, ecx) + (7)) & 0xfu) * 0xdu + 0x38u | (t36 >> 4u & 0xfu) * 0xd00u + 0x3800u | ((t36 & 0xfu) * 0xdu << 0x10u) + 0x380000u | 0x80000000u;
    xi_st32(pnx_sp0 + (-2496), (uint32_t)(t37));
    xi_st32(pnx_sp0 + (-2500), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2504), (uint32_t)(0x3f000000u));
    t38 = xi_ld32(pnx_sp0 + (-2466)) - 0xeu;
    xi_st32(pnx_sp0 + (-2508), (uint32_t)(t38));
    t39 = xi_ld32(pnx_sp0 + (-2468)) + 0x42u;
    xi_st32(pnx_sp0 + (-2512), (uint32_t)(t39));
    t40 = (uint8_t)xi_ld32(pnx_sp0 + (-2444));
    xi_st32(pnx_sp0 + (-2516), (uint32_t)(t40));
    t41 = xi_ld32(pnx_sp0 + (-2448));
    xi_st32(pnx_sp0 + (-2520), (uint32_t)(t41));
    *out_eax = t40;
    *out_edx = t39;
    xi_st32(pnx_sp0 + (2468), xi_ld32(pnx_sp0 + (-2512)));
    t42 = CTkChat_OnDrawPrimitive_shared_step_a(t41, t40, eax);
    t43 = (*out_edx);
    xi_st32(pnx_sp0 + (-2516), (uint32_t)(t42));
    t44 = (XI_GLOBAL(uint32_t, 0x10621808u));
    xi_st32(pnx_sp0 + (2512), xi_ld32(pnx_sp0 + (-2488)));
    (CTkItemData_IsLoaded(t44, t42, xi_ld32(pnx_sp0 + (-2512)), xi_ld32(pnx_sp0 + (-2508)), 0x3f000000u, 0u, xi_ld32(pnx_sp0 + (-2496)), eax, ebp, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t45 = (*out_ecx);
    t46 = xi_ld32(pnx_sp0 + (-2472));
    xi_st32(pnx_sp0 + (-2492), (uint32_t)(t46));
    t47 = xi_ld32(pnx_sp0 + (-2460)) + 9u;
    xi_st32(pnx_sp0 + (-2496), (uint32_t)(t47));
    *out_eax = t47;
    xi_st32(pnx_sp0 + (2488), xi_ld32(pnx_sp0 + (-2492)));
    t48 = (CTkChat_OnDrawPrimitive_shared_step_c(t47, ebx, t45, esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-2496), (uint32_t)(t48));
    t49 = xi_ld32(pnx_sp0 + (-2466)) - 0xcu;
    xi_st32(pnx_sp0 + (-2500), (uint32_t)(t49));
    t50 = xi_ld32(pnx_sp0 + (-2468)) + 0x52u;
    xi_st32(pnx_sp0 + (-2504), (uint32_t)(t50));
    *out_edx = t50;
    xi_st32(pnx_sp0 + (2492), xi_ld32(pnx_sp0 + (-2468)));
    t51 = pnx_gcall(0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(t50), (uint32_t)(uintptr_t)(t49), (uint32_t)(uintptr_t)(t48), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2492))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2488))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2484))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2480))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2476))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2472))));
    t52 = (*out_edx);
    eax = t51;
    edx = t52;
L_101b8288: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-2476));
    *out_esi = xi_ld32(pnx_sp0 + (-2484));
    *out_edi = xi_ld32(pnx_sp0 + (-2488));
    *out_ebp = xi_ld32(pnx_sp0 + (-2480));
    *out_edx = edx;
    return;
}
