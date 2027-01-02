/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10080140 */
#define XI_TYPED
#include "cmd_ver_print_matching_lines_10080140.h"
#include "FsBufferedLog_setBlockMode_1018ee20.h"
#include "fn_10311ef0_10311ef0.h"

/* not converted yet: ChatLog_AddFormattedMessage */
#ifdef XI_JUDGE32
#include "ChatLog_AddFormattedMessage_10077e30.h"
#ifdef XI_STACK
#define ChatLog_AddFormattedMessage(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, ...) ((uintptr_t)(uint32_t)(ChatLog_AddFormattedMessage)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define ChatLog_AddFormattedMessage(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, ...) ((uintptr_t)(uint32_t)(ChatLog_AddFormattedMessage)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t ChatLog_AddFormattedMessage(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define ChatLog_AddFormattedMessage(sp, ...) (ChatLog_AddFormattedMessage)(__VA_ARGS__)
#endif
uint32_t cmd_ver_print_matching_lines(uint32_t arg4, struct o_10077ad0_0 *arg1, uint8_t *arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_100013c0_t3 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_100024f0_v65 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    struct o_100024f0_v65 *t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    struct o_100800a0_v6 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg1 != 0)
    {
        goto L_10080153;
    }
    return 0u;
L_10080153:;
    if (((uint16_t)arg3) != 0u)
    {
        goto L_10080161;
    }
    return 0u;
L_10080161:;
    if (arg2 != 0)
    {
        goto L_1008016f;
    }
    return 0u;
L_1008016f:;
    if ((*arg2) != 0u)
    {
        goto L_1008017a;
    }
    return 0u;
L_1008017a:;
    *out_eax = (uintptr_t)g_10578158;
    *out_edx = in_edx;
    t1 = g_10578158;
    t2 = FsBufferedLog_setBlockMode((struct o_1018ee20_0 *)t1->f_64044, 1u);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = ((struct o_10127c00_v518 *)g_1057815c)->f_64044;
    t5 = FsBufferedLog_setBlockMode((struct o_1018ee20_0 *)t4, 1u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (((int16_t)arg1->f_14) < 0)
    {
        edx = t7;
        ebp = 0u;
    }
    else
    {
        eax = t5;
        ecx = t6;
        ebp = 0u;
        esi = (uintptr_t)arg1;
    L_100801ab:;
        t8 = ((uint32_t)eax & 0xffff0000u) | ((struct o_100800a0_v15 *)esi)->f_16;
        if (((uint16_t)((uint32_t)t8 & arg4)) != 0u)
        {
            eax = t8;
            edx = (uint32_t)t8 & arg4;
        }
        else
        {
            eax = t8;
            edx = (uint32_t)t8 & arg4;
            if (((uint16_t)((uint32_t)eax & arg3)) == 0u)
            {
                eax = (uint32_t)eax & arg3;
            }
            else
            {
                eax = (uint32_t)eax & arg3;
                *out_ecx = ecx;
                t9 = (XI_AT(-28) fn_10311ef0(0u, (struct x_menu_conf1 *)((struct o_100800a0_v15 *)esi), (struct o_101cf110_v258 *)arg2, eax, (struct x_menu_conf1 *)reg_edi, edx, (struct x_menu_conf1 *)reg_esi, eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t10 = (*out_ecx);
                t11 = (*out_edx);
                if (t9 == 0)
                {
                    eax = t9;
                    ecx = t10;
                    edx = t11;
                }
                else
                {
                    ecx = t10;
                    edx = t11;
                    *out_ebx = (uintptr_t)arg2;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    {
                        l_10.f_0 = in_edi;
                        t12 = ChatLog_AddFormattedMessage(-24, (uintptr_t)((struct o_100800a0_v15 *)esi), 0u, 0u, 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)((struct o_100800a0_v15 *)esi));
                    }
                    t13 = (uint32_t)(*out_ecx);
                    t14 = (*out_edx);
                    eax = t12;
                    ecx = t13;
                    edx = t14;
                    ebp = ebp + 1u;
                }
            }
        }
        if (((int16_t)((struct o_100800a0_v15 *)esi)[1].f_14) >= 0)
        {
            esi = (uintptr_t)((((struct o_100800a0_v15 *)esi) + (1)));
            goto L_100801ab;
        }
    }
    *out_eax = (uintptr_t)g_10578158;
    *out_edx = edx;
    t15 = g_10578158;
    t16 = FsBufferedLog_setBlockMode((struct o_1018ee20_0 *)t15->f_64044, 0u);
    t17 = (*out_edx);
    FsBufferedLog_setBlockMode((struct o_1018ee20_0 *)((struct o_10127c00_v518 *)g_1057815c)->f_64044, 0u);
    *out_ebx = in_ebx;
    return ebp;
}

#undef ChatLog_AddFormattedMessage
#undef l_10

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_ver_print_matching_lines(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) cmd_ver_print_matching_lines((a0), (struct o_10077ad0_0 *)(uintptr_t)(a1), (uint8_t *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
