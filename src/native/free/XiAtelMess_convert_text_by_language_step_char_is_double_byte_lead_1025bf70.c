/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025bf70 */
#define XI_TYPED
#include "XiAtelMess_convert_text_by_language_step_char_is_double_byte_lead_1025bf70.h"
#include "char_is_double_byte_lead_1011da80.h"

uintptr_t XiAtelMess_convert_text_by_language_step_char_is_double_byte_lead(struct o_1014f080_v35 *arg1, struct o_10078260_15 *arg3, uint32_t in_df, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax = 0u;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        ecx = g_10456a28;
        edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
        goto L_1025bf8a;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    ecx = g_10456a28;
    edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
    if (eax == 2u)
    {
        goto L_1025bf93;
    }
    if (eax == 3u)
    {
        goto L_1025bf93;
    }
L_1025bf8a:;
    if (((int32_t)eax) <= 0)
    {
        goto L_1025bfa6;
    }
    if (((int32_t)eax) > 3)
    {
        goto L_1025bfa6;
    }
L_1025bf93:;
    return XI_CALL_AT(0, (uintptr_t)c_1011dcc0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)arg3);
L_1025bfa6:;
    t1 = (char_is_double_byte_lead((uintptr_t)arg3, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), (uint32_t)pnx_callee_eax);
    esi = (uintptr_t)arg3;
    edi = (uintptr_t)arg1;
    ecx = t1 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_101906a0_v175 *)edi)->f_0 = ((struct o_100e1c30_v228 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = t1 & 3u;
    while ((uint32_t)ecx)
    {
        ((struct o_100da5e0_v15 *)edi)->f_0_1 = (uint8_t)((struct o_10104f00_v1251 *)esi)->f_0_1;
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_convert_text_by_language_step_char_is_double_byte_lead(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a4) XiAtelMess_convert_text_by_language_step_char_is_double_byte_lead((struct o_1014f080_v35 *)(uintptr_t)(a0), (struct o_10078260_15 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3))))
