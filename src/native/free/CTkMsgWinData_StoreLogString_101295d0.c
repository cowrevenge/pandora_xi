/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101295d0 */
#define XI_TYPED
#include "CTkMsgWinData_StoreLogString_101295d0.h"
#include "CTkMsgWinData_CTkMsgWinData_Init_10127250.h"
#include "CTkMsgWinData_CTkMsgWinData_parse_log_line_header_10128060.h"
#include "CTkMsgWinData_SetLogModeCnt_10129490.h"
#include "CTkMsgWinData_fn_101293f0_101293f0.h"
#include "CTkMsgWinData_isTargetLog_101299f0.h"
#include "FsBufferedLog_open_1018ebc0.h"
#include "TextInputFiles_LogLineBack_1018ec50.h"
#include "TextInputFiles_LogLineForward_1018ece0.h"

/* not converted yet: CTkMsgWinData_CTkMsgWinData_storeBuffSqdata */
#ifdef XI_JUDGE32
#include "CTkMsgWinData_CTkMsgWinData_storeBuffSqdata_10129090.h"
#ifdef XI_STACK
#define CTkMsgWinData_CTkMsgWinData_storeBuffSqdata(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(CTkMsgWinData_CTkMsgWinData_storeBuffSqdata)((struct CTkMsgWinData *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
#define CTkMsgWinData_CTkMsgWinData_storeBuffSqdata(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18) ((uintptr_t)(uint32_t)(CTkMsgWinData_CTkMsgWinData_storeBuffSqdata)((struct CTkMsgWinData *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#endif
#else
extern uintptr_t CTkMsgWinData_CTkMsgWinData_storeBuffSqdata(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMsgWinData_CTkMsgWinData_storeBuffSqdata(sp, ...) (CTkMsgWinData_CTkMsgWinData_storeBuffSqdata)(__VA_ARGS__)
#endif
/* not converted yet: TextInputFiles_GetCurrentLogLine */
#ifdef XI_JUDGE32
#include "TextInputFiles_GetCurrentLogLine_1018ec10.h"
#ifdef XI_STACK
#define TextInputFiles_GetCurrentLogLine(sp, a0, a2) ((uintptr_t)(uint32_t)(TextInputFiles_GetCurrentLogLine)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2)))
#else
#define TextInputFiles_GetCurrentLogLine(sp, a0, a2) ((uintptr_t)(uint32_t)(TextInputFiles_GetCurrentLogLine)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2)))
#endif
#else
extern uintptr_t TextInputFiles_GetCurrentLogLine(uintptr_t, uintptr_t *);
#define TextInputFiles_GetCurrentLogLine(sp, ...) (TextInputFiles_GetCurrentLogLine)(__VA_ARGS__)
#endif
uintptr_t CTkMsgWinData_StoreLogString(uintptr_t self, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_94 (*(uint32_t *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(uintptr_t *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(uint32_t *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_101295d0_v131 *)(uintptr_t)(xi_my + (-60)))
#define a_c (*(struct o_10004eb0_0 *)(uintptr_t)(xi_my + (12)))
#else
    uint32_t l_94;
    struct o_100013c0_t3 l_90;
    struct o_100013c0_t3 l_8c;
    struct o_100013c0_t3 l_88;
    struct o_100013c0_t3 l_84;
    struct o_100013c0_t3 l_80;
    struct o_100013c0_t3 l_7c;
    struct o_100013c0_t3 l_78;
    struct o_100013c0_t3 l_74;
    struct o_100013c0_t3 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_10010020_4 l_64;
    struct o_10010020_4 l_60;
    struct o_10010020_4 l_5c;
    struct o_10010020_4 l_58;
    struct o_10010020_4 l_54;
    struct o_10010020_4 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_10010020_4 l_48;
    uintptr_t l_44;
    uint32_t l_40;
    struct o_101295d0_v131 l_3c;
    struct o_10004eb0_0 a_c;
    a_c.f_0 = (uint32_t)arg3;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_68;
    struct x_menu_conf1 *t1;
    uintptr_t t10;
    uint32_t t11;
    struct x_menu_conf1 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_101295d0_v162 *t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_10004eb0_0 *t3;
    uintptr_t t30;
    struct o_101295d0_v162 *t31;
    uint32_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    struct x_menu_conf1 *t45;
    uintptr_t t46;
    struct o_10004eb0_0 *t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uint32_t t54;
    uint32_t t55;
    uintptr_t t56;
    struct x_menu_conf1 *t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uint32_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_48.f_0 = in_ebx;
    l_4c.f_0 = in_ebp;
    l_50.f_0 = in_esi;
    l_54.f_0 = in_edi;
    l_44 = 0u;
    l_40 = 0u;
    if (arg1 == 0)
    {
        goto L_101295f2;
    }
    if (arg1 != 8u)
    {
        goto L_101295fe;
    }
L_101295f2:;
    if (((uint8_t)arg3) == 0u)
    {
        goto L_10129802;
    }
L_101295fe:;
    if (arg2 == 0)
    {
        goto L_10129768;
    }
    if (arg2 == 1u)
    {
        goto L_101296f7;
    }
    if (arg2 != 2u)
    {
        eax = (uint32_t)arg2 - 2u;
        loc_44 = 0u;
        goto L_10129956;
    }
    *out_edx = in_edx;
    t1 = ((struct x_menu_conf1 *)TextInputFiles_GetCurrentLogLine(-88, (uintptr_t)((struct o_101295d0_0 *)self)->f_64044, out_edx));
    t2 = (*out_edx);
    l_44 = 0u;
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        loc_44 = 0u;
        goto L_10129956;
    }
    eax = (uintptr_t)t1;
    edx = t2;
    ebx = 0u;
    loc_40 = 0u;
L_1012962f:;
    if ((*((uint8_t *)eax)) == 0u)
    {
        goto L_101296c8;
    }
    l_58.f_0 = (uintptr_t)((uint8_t *)eax);
    l_5c.f_0 = (uintptr_t)(&a_c);
    l_60.f_0 = (uintptr_t)(&l_3c);
    *out_eax = (uintptr_t)(&a_c);
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)(&l_3c);
        t3 = ((struct o_10004eb0_0 *)(XI_AT(-100) CTkMsgWinData_CTkMsgWinData_parse_log_line_header(0u, (struct o_10128060_1 *)(&l_3c), (struct o_100179e0_v36 *)(&a_c), 0u, 0u, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, (struct x_menu_conf1 *)reg_ebp, reg_ebx, reg_edi, reg_esi, (uintptr_t)((uint8_t *)eax), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    if (((int32_t)((struct o_101295d0_0 *)self)->f_64048) <= ((int32_t)(*(&l_3c.f_c))))
    {
        goto L_10129936;
    }
    edx = ((struct o_101295d0_0 *)self)->f_64048;
    ebx = (uintptr_t)t3;
    l_58.f_0 = arg1;
    esi = (uintptr_t)(&l_3c);
    edi = (uintptr_t)(&l_94);
    ecx = 0xfu;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_eax = arg1;
    *out_edx = edx;
    {
        l_90.f_0 = l_90.f_0;
        l_8c.f_0 = l_8c.f_0;
        l_88.f_0 = l_88.f_0;
        l_84.f_0 = l_84.f_0;
        l_80.f_0 = l_80.f_0;
        l_7c.f_0 = l_7c.f_0;
        l_78.f_0 = l_78.f_0;
        l_74.f_0 = l_74.f_0;
        l_70.f_0 = l_70.f_0;
        l_6c.f_0 = l_6c.f_0;
        l_68.f_0 = l_68.f_0;
        l_64.f_0 = l_64.f_0;
        l_60.f_0 = (uintptr_t)(&l_3c);
        l_5c.f_0 = (uintptr_t)(&a_c);
        t4 = (XI_AT(-152) CTkMsgWinData_isTargetLog(self, l_94, arg1, in_df, (*out_eax), reg_edi, (*out_edx), reg_esi, out_ecx, out_edx));
    }
    t5 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        eax = t4;
        edx = t5;
        goto L_101296b8;
    }
    l_58.f_0 = arg4;
    l_5c.f_0 = arg3;
    l_60.f_0 = (uintptr_t)(&l_3c);
    l_64.f_0 = (uintptr_t)((struct o_10004eb0_0 *)ebx);
    l_68.f_0 = 1u;
    *out_eax = (uintptr_t)(&l_3c);
    {
        l_58.f_0 = arg4;
        t6 = CTkMsgWinData_CTkMsgWinData_storeBuffSqdata(-108, self, arg3, 1u, (uintptr_t)((struct o_10004eb0_0 *)ebx), (uintptr_t)(&l_3c), in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx);
    }
    t7 = (*out_ecx);
    ((struct o_101295d0_0 *)self)->f_6402a = (uint16_t)((uint16_t)(((uint16_t)t6) + ((struct o_101295d0_0 *)self)->f_6402a));
    t8 = (uint32_t)t6 + (uint32_t)((struct o_101295d0_0 *)self)->f_1c;
    t9 = ((struct o_101295d0_0 *)self)->f_6402a;
    ((struct o_101295d0_0 *)self)->f_1c = t8;
    if (((int16_t)t9) >= 50)
    {
        goto L_10129936;
    }
    eax = t6;
    edx = t8;
    loc_68 = 1u;
L_101296b8:;
    t10 = *(&l_3c.f_c);
    t11 = l_40;
    ((struct o_101295d0_0 *)self)->f_64048 = t10;
    ebx = t11;
L_101296c8:;
    *out_edx = edx;
    t12 = ((struct x_menu_conf1 *)(XI_AT(-88) TextInputFiles_LogLineBack((struct o_1018ec50_0 *)((struct o_101295d0_0 *)self)->f_64044, out_ecx, out_edx)));
    t13 = (*out_edx);
    l_40 = (uint32_t)(((uint32_t)ebx) + 1u);
    if (((int32_t)(((uint32_t)ebx) + 1u)) > 120)
    {
        goto L_101296ea;
    }
    eax = (uintptr_t)t12;
    edx = t13;
    loc_40 = ((uint32_t)ebx) + 1u;
    ebx = ((uint32_t)ebx) + 1u;
    if (eax != 0)
    {
        goto L_1012962f;
    }
L_1012993e:;
    t59 = *(&l_3c.f_c);
    t60 = ((struct o_101295d0_0 *)self)->f_14;
    ((struct o_101295d0_0 *)self)->f_0 = t59;
    ((struct o_101295d0_0 *)self)->f_8 = t59;
    t61 = ((struct o_101295d0_0 *)self)->a_2c[(int32_t)((uint32_t)((int16_t)t60))].f_0;
    ((struct o_101295d0_0 *)self)->f_4 = t61;
    eax = t61;
L_10129956:;
    t62 = (uint32_t)((int16_t)((struct o_101295d0_0 *)self)->f_6402a);
    l_58.f_0 = t62;
    l_5c.f_0 = arg1;
    CTkMsgWinData_SetLogModeCnt((struct o_10129490_0 *)((struct o_101295d0_13 *)(*out_ecx)), arg1, t62);
    return l_44;
L_101296ea:;
    l_44 = 2u;
    loc_44 = 2u;
    goto L_1012993e;
L_101296f7:;
    l_44 = 2u;
    t14 = TextInputFiles_GetCurrentLogLine(-88, (uintptr_t)((struct o_101295d0_0 *)self)->f_64044, out_edx);
    if (t14 == 0)
    {
        eax = t14;
        loc_44 = 2u;
        goto L_10129956;
    }
    eax = t14;
    ebx = 0u;
L_10129712:;
    l_58.f_0 = eax;
    l_5c.f_0 = (uintptr_t)(&a_c);
    l_60.f_0 = (uintptr_t)(&l_3c);
    *out_edx = (uintptr_t)(&l_3c);
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)(&a_c);
        (XI_AT(-100) CTkMsgWinData_CTkMsgWinData_parse_log_line_header(0u, (struct o_10128060_1 *)(&l_3c), (struct o_100179e0_v36 *)(&a_c), 0u, 0u, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, (struct x_menu_conf1 *)reg_ebp, reg_ebx, reg_edi, reg_esi, eax, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t15 = (*out_edx);
    l_58.f_0 = arg1;
    esi = (uintptr_t)(&l_3c);
    edi = (uintptr_t)(&l_94);
    ecx = 0xfu;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_eax = arg1;
    *out_edx = t15;
    {
        l_90.f_0 = l_90.f_0;
        l_8c.f_0 = l_8c.f_0;
        l_88.f_0 = l_88.f_0;
        l_84.f_0 = l_84.f_0;
        l_80.f_0 = l_80.f_0;
        l_7c.f_0 = l_7c.f_0;
        l_78.f_0 = l_78.f_0;
        l_74.f_0 = l_74.f_0;
        l_70.f_0 = l_70.f_0;
        l_6c.f_0 = l_6c.f_0;
        l_68.f_0 = l_68.f_0;
        l_64.f_0 = l_64.f_0;
        l_60.f_0 = (uintptr_t)(&l_3c);
        l_5c.f_0 = (uintptr_t)(&a_c);
        t16 = (XI_AT(-152) CTkMsgWinData_isTargetLog(self, l_94, arg1, in_df, (*out_eax), reg_edi, (*out_edx), reg_esi, out_ecx, out_edx));
    }
    t17 = (*out_edx);
    t18 = (XI_AT(-88) TextInputFiles_LogLineForward((struct o_1018ece0_0 *)((struct o_101295d0_0 *)self)->f_64044, out_ecx, out_edx));
    if (((int32_t)(((uint32_t)ebx) + 1u)) > 120)
    {
        eax = t18;
        goto L_1012975b;
    }
    eax = t18;
    ebx = ((uint32_t)ebx) + 1u;
    if (eax != 0)
    {
        goto L_10129712;
    }
    goto L_10129956;
L_1012975b:;
    l_44 = 1u;
    loc_44 = 1u;
    goto L_10129956;
L_10129768:;
    t19 = ((struct o_101295d0_0 *)self)->f_64044;
    ((struct o_101295d0_0 *)self)->f_6402a = (uint16_t)0u;
    ((struct o_101295d0_0 *)self)->f_1c = 0u;
    ((struct o_101295d0_0 *)self)->f_0 = 0u;
    *out_eax = arg2;
    t20 = FsBufferedLog_open((struct o_1018ebc0_0 *)t19, in_edx, out_edx);
    t21 = (*out_edx);
    ((struct o_101295d0_0 *)self)->f_14 = (uint16_t)0u;
    ((struct o_101295d0_0 *)self)->f_16 = (uint16_t)0u;
    ((struct o_101295d0_0 *)self)->f_64048 = 0x7fffffffu;
    *out_edx = t21;
    t22 = (CTkMsgWinData_CTkMsgWinData_Init((struct o_10127250_0 *)self, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t23 = (*out_edx);
    t24 = FsBufferedLog_open((struct o_1018ebc0_0 *)((struct o_101295d0_0 *)self)->f_64044, t23, out_edx);
    t25 = (*out_edx);
    t26 = TextInputFiles_GetCurrentLogLine(-88, (uintptr_t)((struct o_101295d0_0 *)self)->f_64044, out_edx);
    l_44 = 2u;
    if (t26 == 0)
    {
        eax = t26;
        loc_44 = 2u;
        goto L_10129956;
    }
    eax = t26;
L_101297bf:;
    l_58.f_0 = eax;
    l_5c.f_0 = (uintptr_t)(&a_c);
    l_60.f_0 = (uintptr_t)(&l_3c);
    *out_edx = (uintptr_t)(&l_3c);
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)(&a_c);
        (XI_AT(-100) CTkMsgWinData_CTkMsgWinData_parse_log_line_header(0u, (struct o_10128060_1 *)(&l_3c), (struct o_100179e0_v36 *)(&a_c), 0u, 0u, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, (struct x_menu_conf1 *)reg_ebp, reg_ebx, reg_edi, reg_esi, eax, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t27 = (*out_edx);
    l_58.f_0 = arg1;
    esi = (uintptr_t)(&l_3c);
    edi = (uintptr_t)(&l_94);
    ecx = 0xfu;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_eax = arg1;
    *out_edx = t27;
    {
        l_90.f_0 = l_90.f_0;
        l_8c.f_0 = l_8c.f_0;
        l_88.f_0 = l_88.f_0;
        l_84.f_0 = l_84.f_0;
        l_80.f_0 = l_80.f_0;
        l_7c.f_0 = l_7c.f_0;
        l_78.f_0 = l_78.f_0;
        l_74.f_0 = l_74.f_0;
        l_70.f_0 = l_70.f_0;
        l_6c.f_0 = l_6c.f_0;
        l_68.f_0 = l_68.f_0;
        l_64.f_0 = l_64.f_0;
        l_60.f_0 = (uintptr_t)(&l_3c);
        l_5c.f_0 = (uintptr_t)(&a_c);
        t28 = (XI_AT(-152) CTkMsgWinData_isTargetLog(self, l_94, arg1, in_df, (*out_eax), reg_edi, (*out_edx), reg_esi, out_ecx, out_edx));
    }
    t29 = (*out_edx);
    t30 = (XI_AT(-88) TextInputFiles_LogLineForward((struct o_1018ece0_0 *)((struct o_101295d0_0 *)self)->f_64044, out_ecx, out_edx));
    if (t30 != 0)
    {
        eax = t30;
        goto L_101297bf;
    }
    eax = t30;
    goto L_10129956;
L_10129802:;
    t31 = ((struct o_101295d0_0 *)self)->f_64044;
    ((struct o_101295d0_0 *)self)->f_6402a = (uint16_t)0u;
    ((struct o_101295d0_0 *)self)->f_1c = 0u;
    ((struct o_101295d0_0 *)self)->f_0 = 0u;
    *out_eax = ((uint32_t)arg1 & 0xffffff00u) | ((uint8_t)arg3);
    t32 = FsBufferedLog_open((struct o_1018ebc0_0 *)t31, in_edx, out_edx);
    t33 = (*out_edx);
    ((struct o_101295d0_0 *)self)->f_14 = (uint16_t)0u;
    ((struct o_101295d0_0 *)self)->f_16 = (uint16_t)0u;
    *out_edx = t33;
    t34 = (CTkMsgWinData_CTkMsgWinData_Init((struct o_10127250_0 *)self, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t35 = (*out_edx);
    t36 = FsBufferedLog_open((struct o_1018ebc0_0 *)((struct o_101295d0_0 *)self)->f_64044, t35, out_edx);
    t37 = (*out_edx);
    *out_edx = t37;
    t38 = TextInputFiles_GetCurrentLogLine(-88, (uintptr_t)((struct o_101295d0_0 *)self)->f_64044, out_edx);
    t39 = (*out_edx);
    if (t38 == 0)
    {
        eax = t38;
        edx = t39;
        goto L_10129883;
    }
    eax = t38;
L_10129843:;
    l_58.f_0 = eax;
    l_5c.f_0 = (uintptr_t)(&a_c);
    l_60.f_0 = (uintptr_t)(&l_3c);
    *out_edx = (uintptr_t)(&l_3c);
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)(&a_c);
        (XI_AT(-100) CTkMsgWinData_CTkMsgWinData_parse_log_line_header(0u, (struct o_10128060_1 *)(&l_3c), (struct o_100179e0_v36 *)(&a_c), 0u, 0u, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, (struct x_menu_conf1 *)reg_ebp, reg_ebx, reg_edi, reg_esi, eax, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t40 = (*out_edx);
    l_58.f_0 = arg1;
    esi = (uintptr_t)(&l_3c);
    edi = (uintptr_t)(&l_94);
    ecx = 0xfu;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_eax = arg1;
    *out_edx = t40;
    {
        l_90.f_0 = l_90.f_0;
        l_8c.f_0 = l_8c.f_0;
        l_88.f_0 = l_88.f_0;
        l_84.f_0 = l_84.f_0;
        l_80.f_0 = l_80.f_0;
        l_7c.f_0 = l_7c.f_0;
        l_78.f_0 = l_78.f_0;
        l_74.f_0 = l_74.f_0;
        l_70.f_0 = l_70.f_0;
        l_6c.f_0 = l_6c.f_0;
        l_68.f_0 = l_68.f_0;
        l_64.f_0 = l_64.f_0;
        l_60.f_0 = (uintptr_t)(&l_3c);
        l_5c.f_0 = (uintptr_t)(&a_c);
        t41 = (XI_AT(-152) CTkMsgWinData_isTargetLog(self, l_94, arg1, in_df, (*out_eax), reg_edi, (*out_edx), reg_esi, out_ecx, out_edx));
    }
    t42 = (*out_edx);
    *out_edx = t42;
    t43 = (XI_AT(-88) TextInputFiles_LogLineForward((struct o_1018ece0_0 *)((struct o_101295d0_0 *)self)->f_64044, out_ecx, out_edx));
    t44 = (*out_edx);
    if (t43 != 0)
    {
        eax = t43;
        goto L_10129843;
    }
    eax = t43;
    edx = t44;
L_10129883:;
    *out_edx = edx;
    t45 = ((struct x_menu_conf1 *)TextInputFiles_GetCurrentLogLine(-88, (uintptr_t)((struct o_101295d0_0 *)self)->f_64044, out_edx));
    t46 = (*out_edx);
    if (t45 == 0)
    {
        goto L_1012993e;
    }
    eax = (uintptr_t)t45;
    edx = t46;
L_10129896:;
    if ((*((uint8_t *)eax)) == 0u)
    {
        goto L_10129921;
    }
    l_58.f_0 = eax;
    l_5c.f_0 = (uintptr_t)(&a_c);
    l_60.f_0 = (uintptr_t)(&l_3c);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_3c);
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)(&a_c);
        t47 = ((struct o_10004eb0_0 *)(XI_AT(-100) CTkMsgWinData_CTkMsgWinData_parse_log_line_header(0u, (struct o_10128060_1 *)(&l_3c), (struct o_100179e0_v36 *)(&a_c), 0u, 0u, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, (struct x_menu_conf1 *)reg_ebp, reg_ebx, reg_edi, reg_esi, eax, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t48 = (*out_edx);
    l_58.f_0 = arg1;
    esi = (uintptr_t)(&l_3c);
    edi = (uintptr_t)(&l_94);
    ecx = 0xfu;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_eax = arg1;
    *out_edx = t48;
    {
        l_90.f_0 = l_90.f_0;
        l_8c.f_0 = l_8c.f_0;
        l_88.f_0 = l_88.f_0;
        l_84.f_0 = l_84.f_0;
        l_80.f_0 = l_80.f_0;
        l_7c.f_0 = l_7c.f_0;
        l_78.f_0 = l_78.f_0;
        l_74.f_0 = l_74.f_0;
        l_70.f_0 = l_70.f_0;
        l_6c.f_0 = l_6c.f_0;
        l_68.f_0 = l_68.f_0;
        l_64.f_0 = l_64.f_0;
        l_60.f_0 = (uintptr_t)(&l_3c);
        l_5c.f_0 = (uintptr_t)(&a_c);
        t49 = (XI_AT(-152) CTkMsgWinData_isTargetLog(self, l_94, arg1, in_df, (*out_eax), reg_edi, (*out_edx), reg_esi, out_ecx, out_edx));
    }
    t50 = (*out_edx);
    if (((uint8_t)t49) == 0u)
    {
        eax = t49;
        edx = t50;
        goto L_1012991f;
    }
    ebx = (uintptr_t)t47;
    l_58.f_0 = arg4;
    l_5c.f_0 = arg3;
    l_60.f_0 = (uintptr_t)(&l_3c);
    l_64.f_0 = (uintptr_t)((struct o_10004eb0_0 *)ebx);
    l_68.f_0 = 1u;
    *out_eax = (uintptr_t)(&l_3c);
    *out_edx = arg3;
    {
        l_58.f_0 = arg4;
        t51 = CTkMsgWinData_CTkMsgWinData_storeBuffSqdata(-108, self, arg3, 1u, (uintptr_t)((struct o_10004eb0_0 *)ebx), (uintptr_t)(&l_3c), in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx);
    }
    t52 = (*out_edx);
    ((struct o_101295d0_0 *)self)->f_6402a = (uint16_t)((uint16_t)(((uint16_t)t51) + ((struct o_101295d0_0 *)self)->f_6402a));
    t53 = (uint32_t)t51 + (uint32_t)((struct o_101295d0_0 *)self)->f_1c;
    t54 = ((struct o_101295d0_0 *)self)->f_6402a;
    ((struct o_101295d0_0 *)self)->f_1c = t53;
    if (((int16_t)t54) >= 50)
    {
        goto L_10129936;
    }
    eax = t51;
    edx = ((uint32_t)t52 & 0xffff0000u) | t54;
    l_58.f_0 = arg1;
    *out_eax = eax;
    *out_edx = edx;
    t55 = CTkMsgWinData_fn_101293f0((struct o_101293f0_0 *)(*out_ecx), arg1);
    t56 = (*out_edx);
    if (((int16_t)t56) >= ((int16_t)((uint8_t)t55)))
    {
        goto L_10129936;
    }
    eax = (uint8_t)t55;
    edx = t56;
L_1012991f:;
L_10129921:;
    *out_edx = edx;
    t57 = ((struct x_menu_conf1 *)(XI_AT(-88) TextInputFiles_LogLineBack((struct o_1018ec50_0 *)((struct o_101295d0_0 *)self)->f_64044, out_ecx, out_edx)));
    t58 = (*out_edx);
    if (t57 != 0)
    {
        eax = (uintptr_t)t57;
        edx = t58;
        goto L_10129896;
    }
    goto L_1012993e;
L_10129936:;
    l_44 = 0u;
    loc_44 = 0u;
    goto L_1012993e;
    return 0u;
}

#undef CTkMsgWinData_CTkMsgWinData_storeBuffSqdata
#undef TextInputFiles_GetCurrentLogLine
#undef a_c
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_StoreLogString(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a11) CTkMsgWinData_StoreLogString((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
