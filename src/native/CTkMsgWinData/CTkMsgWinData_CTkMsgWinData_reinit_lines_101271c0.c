/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101271c0 */
#define XI_TYPED
#include "CTkMsgWinData_CTkMsgWinData_reinit_lines_101271c0.h"
#include "CTkMsgWinData_CTkMsgWinData_Init_10127250.h"
#include "Font_GetCharWidthAt_1011d990.h"

/* not converted yet: CTkMsgWinData_MallocLine */
#ifdef XI_JUDGE32
#include "CTkMsgWinData_MallocLine_10128680.h"
#ifdef XI_STACK
#define CTkMsgWinData_MallocLine(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(CTkMsgWinData_MallocLine)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define CTkMsgWinData_MallocLine(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(CTkMsgWinData_MallocLine)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t CTkMsgWinData_MallocLine(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkMsgWinData_MallocLine(sp, ...) (CTkMsgWinData_MallocLine)(__VA_ARGS__)
#endif
uint32_t CTkMsgWinData_CTkMsgWinData_reinit_lines(uintptr_t self, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    void *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    *out_edx = in_edx;
    (CTkMsgWinData_CTkMsgWinData_Init((struct o_10127250_0 *)self, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t1 = ((void *)(*out_ecx));
    t2 = (*out_edx);
    ecx = (uintptr_t)t1;
    edx = t2;
    ((struct o_101271c0_0 *)self)->f_0 = 0u;
    ((struct o_101271c0_0 *)self)->f_4 = 0u;
    ((struct o_101271c0_0 *)self)->f_8 = 0u;
    ((struct o_101271c0_0 *)self)->f_c = 0u;
    ((struct o_101271c0_0 *)self)->f_10 = 0u;
    ((struct o_101271c0_0 *)self)->f_64020 = (uint8_t)0u;
    ((struct o_101271c0_0 *)self)->f_64021 = (uint8_t)0u;
    ((struct o_101271c0_0 *)self)->f_64022 = (uint8_t)0u;
    ((struct o_101271c0_0 *)self)->f_64023 = (uint8_t)0u;
    ((struct o_101271c0_0 *)self)->f_64024 = (uint8_t)0u;
    ((struct o_101271c0_0 *)self)->f_64025 = (uint8_t)0u;
    ((struct o_101271c0_0 *)self)->f_64026 = (uint8_t)0u;
    ((struct o_101271c0_0 *)self)->f_64027 = (uint8_t)0u;
    ((struct o_101271c0_0 *)self)->f_64028 = (uint8_t)0u;
    ((struct o_101271c0_0 *)self)->f_64029 = (uint8_t)0u;
    ((struct o_101271c0_0 *)self)->f_64050 = (uint8_t)0u;
    reg_eax = 0u;
    *out_ecx = (uintptr_t)((void *)ecx);
    t3 = (XI_AT(-12) Font_GetCharWidthAt((uintptr_t)((void *)(*out_ecx)), edx, (uintptr_t)(&g_1036f120), out_ecx, out_edx));
    t4 = (uintptr_t)((void *)(*out_ecx));
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
    ((struct o_101271c0_0 *)self)->f_64052 = (uint16_t)((uint16_t)eax);
    t6 = ((uint32_t)CTkMsgWinData_MallocLine(-16, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)(&g_1036f120), eax, (*out_edx), out_ecx, out_edx));
    eax = t6;
    ((struct o_101271c0_0 *)self)->f_64054 = (uint16_t)((uint16_t)((uint32_t)eax));
    reg_esi = in_esi;
    return (uint32_t)eax;
}

#undef CTkMsgWinData_MallocLine

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_CTkMsgWinData_reinit_lines(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CTkMsgWinData_CTkMsgWinData_reinit_lines((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
