/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d9830 */
#define XI_TYPED
#include "NT_SYS_BASE_End_100d9830.h"

void NT_SYS_BASE_End(uint32_t in_df)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    edi = (uintptr_t)(&g_1048beb8);
    eax = 0u;
    ecx = 0xd76u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    g_1048bebc = (uint8_t)0u;
    g_1048bf0c = (uint8_t)0u;
    g_1048bf5c = (uint16_t)0u;
    g_1048bf60 = 0u;
    g_1048bf70 = 0u;
    g_1048bf74 = 0u;
    g_1048bf78 = 0u;
    g_1048bf7c = 0u;
    g_1048bf80 = (uintptr_t)(&g_1048bebc);
    g_1048bf84 = (uintptr_t)(&g_1048bf70);
    g_1048bf88 = (uint16_t)0u;
    g_1048bf8a = (uint16_t)0u;
    g_1048bf8c = (uintptr_t)(&g_1048bf78);
    eax = (uintptr_t)(&g_1048c05c);
L_100d98a5:;
    ((struct o_100d9830_v6 *)eax)[-1].f_58 = (uint8_t)0u;
    ((struct o_100d9830_v6 *)eax)[-1].f_bc = (uintptr_t)(&(((struct o_100d9830_v6 *)eax) + (-1))->f_58);
    ((struct o_100d9830_v6 *)eax)[-1].f_8 = (uint8_t)0u;
    ((struct o_100d9830_v6 *)eax)[-1].f_a8 = (uint16_t)0u;
    ((struct o_100d9830_v6 *)eax)[-1].f_ac = 0u;
    ((struct o_100d9830_v6 *)eax)[-1].f_c0 = 0u;
    ((struct o_100d9830_v6 *)eax)[-1].f_c4 = (uintptr_t)(&(((struct o_100d9830_v6 *)eax) + (-1))->f_ac);
    ((struct o_100d9830_v6 *)eax)[-1].f_c8 = 0u;
    ((struct o_100d9830_v6 *)eax)[-1].f_cc = (uintptr_t)(&(((struct o_100d9830_v6 *)eax) + (-1))->f_8);
    ((struct o_100d9830_v6 *)eax)[-1].f_d0 = (uintptr_t)(&(((struct o_100d9830_v6 *)eax) + (-1))->f_bc);
    ((struct o_100d9830_v6 *)eax)->f_0_2 = (uint16_t)((struct o_100d9830_v6 *)eax)[-1].f_a8;
    ((struct o_100d9830_v6 *)eax)->f_2_2 = (uint16_t)0u;
    ((struct o_100d9830_v6 *)eax)->f_4 = (uintptr_t)(&(((struct o_100d9830_v6 *)eax) + (-1))->f_c4);
    if ((uintptr_t)((((struct o_100d9830_v6 *)eax) + (1))) < (uintptr_t)(&g_1048f55c))
    {
        eax = (uintptr_t)((((struct o_100d9830_v6 *)eax) + (1)));
        goto L_100d98a5;
    }
    return;
}
