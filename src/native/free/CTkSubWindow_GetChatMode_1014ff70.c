/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014ff70 */
#define XI_TYPED
#include "CTkSubWindow_GetChatMode_1014ff70.h"
#include "FsPreParser_get_ptr_defaultHeader_101ad820.h"

uint32_t CTkSubWindow_GetChatMode(uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    *out_edx = in_edx;
    t1 = (uintptr_t)g_10662da4;
    t2 = (FsPreParser_get_ptr_defaultHeader(t1, &pnx_callee_eax), pnx_callee_eax);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0)
    {
        goto L_1014ffc8;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    ebx = t2;
    if (((struct o_1014ff70_v3 *)ebx)->f_0 == 0u)
    {
        edi = 0u;
        goto L_1014ffa1;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1014ff70_v3 *)ebx)->f_0;
    edi = 0u;
L_1014ff8c:;
    if (((uint8_t)((uint32_t)eax)) == 0x20u)
    {
        goto L_1014ffa1;
    }
    if (((uint8_t)((uint32_t)eax)) == 9u)
    {
        goto L_1014ffa1;
    }
    if (((uint8_t)((uint32_t)eax)) == 0xau)
    {
        goto L_1014ffa1;
    }
    if (((struct o_1014ff70_v3 *)ebx)->a_1[(int32_t)edi] != 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_1014ff70_v3 *)ebx)->a_1[(int32_t)edi];
        edi = edi + 1u;
        goto L_1014ff8c;
    }
    edi = edi + 1u;
L_1014ffa1:;
    if (((int32_t)(*((uint32_t *)&g_10371ba8.p_14))) < 0)
    {
        goto L_1014ffc8;
    }
    esi = (uintptr_t)(&g_10371ba8);
L_1014ffaf:;
    *out_ecx = ecx;
    *out_edx = edx;
    t5 = XI_CALL_AT(-12, (uintptr_t)c_10312980, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)ebx, (uintptr_t)((struct o_1014ff70_v26 *)esi), (uintptr_t)edi, (uintptr_t)in_edi, (uintptr_t)in_esi);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 == 0)
    {
        goto L_1014ffd1;
    }
    ecx = t6;
    edx = t7;
    if (((int32_t)((struct o_1014ff70_v26 *)esi)[1].f_14) >= 0)
    {
        esi = (uintptr_t)((((struct o_1014ff70_v26 *)esi) + (1)));
        goto L_1014ffaf;
    }
L_1014ffc8:;
    return 1u;
L_1014ffd1:;
    return ((struct o_1014ff70_v26 *)esi)->f_14;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkSubWindow_GetChatMode(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CTkSubWindow_GetChatMode((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
