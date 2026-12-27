/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10080210 */
#define XI_TYPED
#include "showHelpText_10080210.h"
#include "DmsgText_BindSource_10257bc0.h"
#include "DmsgText_GetEntryPtr_method_10257d60.h"
#include "showHelpText_inner_step_10080300.h"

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
/* not converted yet: TextInputFiles_ForwardOrExit */
#ifdef XI_JUDGE32
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#ifdef XI_STACK
#define TextInputFiles_ForwardOrExit(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(TextInputFiles_ForwardOrExit)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define TextInputFiles_ForwardOrExit(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(TextInputFiles_ForwardOrExit)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t TextInputFiles_ForwardOrExit(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define TextInputFiles_ForwardOrExit(sp, ...) (TextInputFiles_ForwardOrExit)(__VA_ARGS__)
#endif
/* not converted yet: DmsgText_GetRowInfo */
#ifdef XI_JUDGE32
#include "DmsgText_GetRowInfo_10257ca0.h"
#define DmsgText_GetRowInfo(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(DmsgText_GetRowInfo)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t DmsgText_GetRowInfo(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: XiAtelMess_do_InvertBytes */
#ifdef XI_JUDGE32
#include "XiAtelMess_do_InvertBytes_10257d00.h"
#ifdef XI_STACK
#define XiAtelMess_do_InvertBytes(sp, a0, a1, a2, a3, a5, a6) (XiAtelMess_do_InvertBytes)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define XiAtelMess_do_InvertBytes(sp, a0, a1, a2, a3, a5, a6) (XiAtelMess_do_InvertBytes)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void XiAtelMess_do_InvertBytes(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiAtelMess_do_InvertBytes(sp, ...) (XiAtelMess_do_InvertBytes)(__VA_ARGS__)
#endif
/* not converted yet: Scene_GetTableValue */
#ifdef XI_JUDGE32
#include "Scene_GetTableValue_1025b580.h"
#ifdef XI_STACK
#define Scene_GetTableValue(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(Scene_GetTableValue)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define Scene_GetTableValue(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(Scene_GetTableValue)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t Scene_GetTableValue(uintptr_t, uintptr_t, uintptr_t *);
#define Scene_GetTableValue(sp, ...) (Scene_GetTableValue)(__VA_ARGS__)
#endif
void showHelpText(uintptr_t arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_35c (*(uintptr_t *)(uintptr_t)(xi_my + (-860)))
#define l_358 (*(uintptr_t *)(uintptr_t)(xi_my + (-856)))
#define l_354 (*(uintptr_t *)(uintptr_t)(xi_my + (-852)))
#define l_350 (*(uintptr_t *)(uintptr_t)(xi_my + (-848)))
#define l_34c (*(uintptr_t *)(uintptr_t)(xi_my + (-844)))
#define l_348 (*(uintptr_t *)(uintptr_t)(xi_my + (-840)))
#define l_344 (*(uintptr_t *)(uintptr_t)(xi_my + (-836)))
#define l_340 (*(struct o_n8440 *)(uintptr_t)(xi_my + (-832)))
#define l_300 (*(struct o_10156fd0_v11 *)(uintptr_t)(xi_my + (-768)))
#else
    uintptr_t l_35c;
    uintptr_t l_358;
    uintptr_t l_354;
    uintptr_t l_350;
    uintptr_t l_34c;
    uintptr_t l_348;
    uintptr_t l_344;
    struct o_n8440 l_340;
    struct o_10156fd0_v11 l_300;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_348 = in_esi;
    l_34c = in_edi;
    if (((int32_t)arg1) >= 0)
    {
        if (((int32_t)arg1) < 468)
        {
            if (g_10662dcc != 0)
            {
                eax = g_10662dcc;
                l_350 = 0x24u;
                *out_eax = eax;
                t1 = Scene_GetTableValue(856, 0x24u, in_edx, out_edx);
                t2 = (uint32_t)(*out_edx);
                l_350 = 0u;
                l_354 = 0x40u;
                l_358 = (uintptr_t)(&l_340);
                l_35c = (uint32_t)((uint16_t)t1);
                *out_eax = (uintptr_t)(&l_340);
                *out_edx = t2;
                t3 = TextInputFiles_ForwardOrExit(844, 0x0u, g_10662dcc, (uint16_t)t1, (uintptr_t)(&l_340), 0x40u, 0u, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi);
                t4 = (*out_edx);
                if (t3 == 0x40u)
                {
                    eax = t3;
                    edx = t4;
                    edi = (uint16_t)t1;
                    l_350 = eax;
                    l_354 = (uintptr_t)(&l_340);
                    *out_eax = eax;
                    *out_edx = edx;
                    t5 = (DmsgText_BindSource((uintptr_t)(&g_1047d220), (uintptr_t)(&l_340), (struct o_10257bc0_2 *)eax, out_edx), 0u);
                    t6 = (*out_ecx);
                    t7 = (*out_edx);
                    l_350 = arg1;
                    t8 = showHelpText_inner_step(0u, (uint32_t)arg1, (*out_eax), (*out_ecx), t7, t7, &pnx_callee_edi);
                    l_350 = t8;
                    l_354 = (uintptr_t)(&l_344);
                    *out_edx = (uintptr_t)(&l_344);
                    t9 = DmsgText_GetRowInfo((uintptr_t)(&g_1047d220), (uintptr_t)(&l_344), t8, out_edx);
                    t10 = (*out_edx);
                    if ((uint32_t)t9 <= 0x300u)
                    {
                        edx = t10;
                        esi = t9;
                        t11 = l_344;
                        l_350 = t11;
                        l_354 = esi;
                        l_358 = (uintptr_t)(&l_300);
                        l_35c = edi;
                        *out_eax = t11;
                        t12 = TextInputFiles_ForwardOrExit(-864, 0x0u, g_10662dcc, edi, (uintptr_t)(&l_300), esi, t11, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi);
                        if (t12 == esi)
                        {
                            eax = t12;
                            l_350 = esi;
                            l_354 = (uintptr_t)(&l_300);
                            *out_edx = (uintptr_t)(&l_300);
                            (XiAtelMess_do_InvertBytes(-856, (uintptr_t)(&g_1047d220), (uintptr_t)(&l_300), esi, eax, out_ecx, out_edx), 0u);
                            t13 = (*out_edx);
                            l_350 = 0u;
                            l_354 = (uintptr_t)(&l_300);
                            *out_eax = (uintptr_t)(&l_300);
                            *out_ecx = (uintptr_t)(&g_1047d220);
                            *out_edx = t13;
                            t14 = (DmsgText_GetEntryPtr_method((uintptr_t)(&l_300), 0u, out_eax, out_ecx, out_edx), 0u);
                            t15 = (*out_ecx);
                            t16 = (*out_edx);
                            l_350 = t14;
                            l_354 = (uintptr_t)(&g_1034f7e0);
                            ((uint32_t)ChatLog_AddFormattedMessage(-856, (uintptr_t)(&g_1034f7e0), 0u, 0u, 0u, 0u, 0u, edi, esi, 0u, 0u, 0u, 0u, out_eax, out_ecx, out_edx, (uintptr_t)(&g_1034f7e0)));
                        }
                    }
                }
            }
        }
    }
    return;
}

#undef ChatLog_AddFormattedMessage
#undef TextInputFiles_ForwardOrExit
#undef DmsgText_GetRowInfo
#undef XiAtelMess_do_InvertBytes
#undef Scene_GetTableValue
#undef l_300
#undef l_340
#undef l_344
#undef l_348
#undef l_34c
#undef l_350
#undef l_354
#undef l_358
#undef l_35c

/* the judge's shim includes this file and calls it with 32-bit words */
#define showHelpText(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) showHelpText((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
