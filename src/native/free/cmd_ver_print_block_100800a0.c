/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100800a0 */
#define XI_TYPED
#include "cmd_ver_print_block_100800a0.h"
#include "FsBufferedLog_setBlockMode_1018ee20.h"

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
uint32_t cmd_ver_print_block(struct o_10077ad0_0 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_100024f0_v65 *t1;
    uint32_t t10;
    uintptr_t t11;
    struct o_100024f0_v65 *t12;
    uintptr_t t13;
    uintptr_t t14;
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
        if (((uint16_t)arg2) != 0u)
        {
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
            }
            else
            {
                eax = t5;
                ecx = t6;
                esi = (uintptr_t)arg1;
            L_100800e8:;
                t8 = ((uint32_t)eax & 0xffff0000u) | ((struct o_100800a0_v15 *)esi)->f_16;
                if (((uint16_t)((uint32_t)t8 & arg3)) != 0u)
                {
                    eax = t8;
                    edx = (uint32_t)t8 & arg3;
                }
                else
                {
                    eax = t8;
                    edx = (uint32_t)t8 & arg3;
                    if (((uint16_t)((uint32_t)eax & arg2)) == 0u)
                    {
                        eax = (uint32_t)eax & arg2;
                    }
                    else
                    {
                        eax = (uint32_t)eax & arg2;
                        *out_ebx = arg2;
                        *out_eax = (uint32_t)eax;
                        *out_ecx = ecx;
                        *out_edx = (uint32_t)edx;
                        {
                            l_c.f_0 = in_edi;
                            t9 = ChatLog_AddFormattedMessage(-20, (uintptr_t)((struct o_100800a0_v15 *)esi), 0u, 0u, 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)((struct o_100800a0_v15 *)esi));
                        }
                        t10 = (uint32_t)(*out_ecx);
                        t11 = (*out_edx);
                        eax = t9;
                        ecx = t10;
                        edx = t11;
                    }
                }
                if (((int16_t)((struct o_100800a0_v15 *)esi)[1].f_14) >= 0)
                {
                    esi = (uintptr_t)((((struct o_100800a0_v15 *)esi) + (1)));
                    goto L_100800e8;
                }
            }
            *out_eax = (uintptr_t)g_10578158;
            *out_edx = edx;
            t12 = g_10578158;
            t13 = FsBufferedLog_setBlockMode((struct o_1018ee20_0 *)t12->f_64044, 0u);
            t14 = (*out_edx);
            FsBufferedLog_setBlockMode((struct o_1018ee20_0 *)((struct o_10127c00_v518 *)g_1057815c)->f_64044, 0u);
        }
    }
    *out_ebx = in_ebx;
    return 0u;
}

#undef ChatLog_AddFormattedMessage
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_ver_print_block(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) cmd_ver_print_block((struct o_10077ad0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
