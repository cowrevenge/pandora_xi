/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101afd10 */
#define XI_TYPED
#include "FsKeyLayoutMenu_menu_key_topu_shared_step_inner_step_101afd10.h"

uint32_t FsKeyLayoutMenu_menu_key_topu_shared_step_inner_step(uintptr_t arg1, uint32_t in_df)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    if (g_1037c3dc == arg1)
    {
        eax = g_1037c3dc;
        goto L_101afef5;
    }
    edi = (uintptr_t)(&g_10662c40);
    eax = 0u;
    ecx = 0x40u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    g_10662c4b = (uint8_t)0x30u;
    *(&g_10662c40.a_0[2]) = (uint8_t)0x31u;
    *(&g_10662c40.a_0[3]) = (uint8_t)0x32u;
    g_10662c44 = (uint8_t)0x33u;
    g_10662c45 = (uint8_t)0x34u;
    g_10662c46 = (uint8_t)0x35u;
    g_10662c47 = (uint8_t)0x36u;
    g_10662c48 = (uint8_t)0x37u;
    g_10662c49 = (uint8_t)0x38u;
    g_10662c4a = (uint8_t)0x39u;
    g_10662c5e = (uint8_t)0x41u;
    g_10662c70 = (uint8_t)0x42u;
    g_10662c6e = (uint8_t)0x43u;
    g_10662c60 = (uint8_t)0x44u;
    g_10662c52 = (uint8_t)0x45u;
    g_10662c61 = (uint8_t)0x46u;
    g_10662c62 = (uint8_t)0x47u;
    g_10662c63 = (uint8_t)0x48u;
    g_10662c57 = (uint8_t)0x49u;
    g_10662c64 = (uint8_t)0x4au;
    g_10662c65 = (uint8_t)0x4bu;
    g_10662c66 = (uint8_t)0x4cu;
    g_10662c72 = (uint8_t)0x4du;
    g_10662c71 = (uint8_t)0x4eu;
    g_10662c58 = (uint8_t)0x4fu;
    g_10662c59 = (uint8_t)0x50u;
    g_10662c50 = (uint8_t)0x51u;
    g_10662c53 = (uint8_t)0x52u;
    g_10662c5f = (uint8_t)0x53u;
    g_10662c54 = (uint8_t)0x54u;
    g_10662c56 = (uint8_t)0x55u;
    g_10662c6f = (uint8_t)0x56u;
    g_10662c51 = (uint8_t)0x57u;
    g_10662c6d = (uint8_t)0x58u;
    g_10662c55 = (uint8_t)0x59u;
    g_10662c6c = (uint8_t)0x5au;
    g_10662c4c = (uint8_t)0x2du;
    g_10662c73 = (uint8_t)0x2cu;
    g_10662c74 = (uint8_t)0x2eu;
    g_10662c5a = (uint8_t)0x5bu;
    g_10662c5b = (uint8_t)0x5du;
    g_10662cd2 = (uint8_t)0x3au;
    g_10662c67 = (uint8_t)0x3bu;
    g_10662c6b = (uint8_t)0x5cu;
    g_10662cd0 = (uint8_t)0x5eu;
    g_10662cd1 = (uint8_t)0x40u;
    g_10662c4d = (uint8_t)0x3du;
    g_10662c68 = (uint8_t)0x27u;
    g_10662cbd = (uint8_t)0xffu;
    if (arg1 == 2u)
    {
        goto L_101afec5;
    }
    ecx = (ecx & 0xffffff00u) | 0x32u;
    if (arg1 != 3u)
    {
        eax = (uint32_t)arg1 - 3u;
        goto L_101afeef;
    }
    g_10662d38 = (uint8_t)0xf8u;
    g_10662d39 = (uint8_t)0x24u;
    g_10662d3a = (uint8_t)0x2au;
    g_10662d3b = (uint8_t)((uint8_t)ecx);
    g_10662d3c = (uint8_t)0x29u;
    g_10662d3d = (uint8_t)0x21u;
    g_1037c3dc = arg1;
    return (((uint32_t)arg1 - 3u) & 0xffffff00u) | 1u;
L_101afec5:;
    g_10662d30 = (uint8_t)0xf0u;
    g_10662d32 = (uint8_t)0xf2u;
    g_10662d31 = (uint8_t)0xf1u;
    g_10662d33 = (uint8_t)0xf3u;
    g_10662c5a = (uint8_t)0x2bu;
    g_10662c5b = (uint8_t)0x23u;
    eax = (uint32_t)arg1 - 2u;
L_101afeef:;
    g_1037c3dc = arg1;
L_101afef5:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsKeyLayoutMenu_menu_key_topu_shared_step_inner_step(a0, a1) FsKeyLayoutMenu_menu_key_topu_shared_step_inner_step((uintptr_t)(uintptr_t)(a0), (a1))
