/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012a820 */
#define XI_TYPED
#include "CTkMsgWinData_seekStrageData_1012a820.h"
#include "CTkMsgWinData_CTkMsgWinData_parse_log_line_header_10128060.h"
#include "TextInputFiles_LogLineBack_1018ec50.h"
#include "TextInputFiles_LogLineForward_1018ece0.h"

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
uint32_t CTkMsgWinData_seekStrageData(struct o_1012a820_0 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_50 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_101295d0_v131 *)(uintptr_t)(xi_my + (-60)))
#define a_4 (*(struct o_10004eb0_0 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10010020_4 l_50;
    struct o_10010020_4 l_4c;
    struct o_10010020_4 l_48;
    struct o_10010020_4 l_44;
    struct o_10010020_4 l_40;
    struct o_101295d0_v131 l_3c;
    struct o_10004eb0_0 a_4;
    a_4.f_0 = (uint32_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t of;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    l_40.f_0 = in_esi;
    l_44.f_0 = in_edi;
    *out_edx = in_edx;
    t1 = TextInputFiles_GetCurrentLogLine(-72, (uintptr_t)self->f_64044, out_edx);
    t2 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        edx = t2;
        goto L_1012a854;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    t3 = (XI_AT(-72) TextInputFiles_LogLineBack((struct o_1018ec50_0 *)self->f_64044, &reg_ecx, out_edx));
    t4 = (*out_edx);
    if (t3 != 0)
    {
        eax = t3;
        edx = t4;
        goto L_1012a854;
    }
    eax = t3;
    edx = t4;
    *out_edx = edx;
    t5 = (XI_AT(-72) TextInputFiles_LogLineForward((struct o_1018ece0_0 *)self->f_64044, &reg_ecx, out_edx));
    t6 = (*out_edx);
    if (t5 == 0)
    {
        eax = t5;
        goto L_1012a891;
    }
    eax = t5;
    edx = t6;
L_1012a854:;
L_1012a858:;
    l_48.f_0 = eax;
    l_4c.f_0 = (uintptr_t)(&a_4);
    l_50.f_0 = (uintptr_t)(&l_3c);
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        reg_ecx = (uintptr_t)(&l_3c);
        (XI_AT(-84) CTkMsgWinData_CTkMsgWinData_parse_log_line_header(0u, (struct o_10128060_1 *)(&l_3c), (struct o_100179e0_v36 *)(&a_4), 0u, 0u, 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, (struct x_menu_conf1 *)reg_ebp, reg_ebx, (*out_edi), (*out_esi), eax, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t7 = (*out_edx);
    if (((int32_t)(*(&l_3c.f_c))) >= ((int32_t)arg1))
    {
        eax = *(&l_3c.f_c);
        edx = t7;
        zf = *(&l_3c.f_c) == arg1;
        sf = ((int32_t)((uint32_t)(*(&l_3c.f_c)) - (uint32_t)arg1)) < 0;
        of = (((uint32_t)(*(&l_3c.f_c)) ^ (uint32_t)arg1) & ((uint32_t)(*(&l_3c.f_c)) ^ ((uint32_t)(*(&l_3c.f_c)) - (uint32_t)arg1))) >> 0x1fu;
        goto L_1012a880;
    }
    eax = *(&l_3c.f_c);
    edx = t7;
    *out_edx = edx;
    t8 = (XI_AT(-72) TextInputFiles_LogLineForward((struct o_1018ece0_0 *)self->f_64044, &reg_ecx, out_edx));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
L_1012a88d:;
    if (eax != 0)
    {
        goto L_1012a858;
    }
L_1012a891:;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_1012a880:;
    if (zf || (sf != of))
    {
        goto L_1012a89b;
    }
    *out_edx = edx;
    t10 = (XI_AT(-72) TextInputFiles_LogLineBack((struct o_1018ec50_0 *)self->f_64044, &reg_ecx, out_edx));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
    goto L_1012a88d;
L_1012a89b:;
    self->f_8 = eax;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef TextInputFiles_GetCurrentLogLine
#undef a_4
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_seekStrageData(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) CTkMsgWinData_seekStrageData((struct o_1012a820_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
