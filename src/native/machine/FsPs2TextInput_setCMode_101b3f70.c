/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b3f70 */
#define XI_TYPED
#include "FsPs2TextInput_setCMode_101b3f70.h"

uintptr_t FsPs2TextInput_setCMode_101b3f70(uintptr_t in_esi, uintptr_t in_edi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_edi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_118 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_100f1f00_v251 *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_118;
    struct o_100013c0_t3 l_114;
    struct o_10005a40_v6732 l_110;
    struct o_10005a40_v6732 l_10c;
    struct o_10005a40_v6732 l_108;
    struct o_10005a40_v6732 l_104;
    struct o_100f1f00_v251 l_100;
#endif
    uintptr_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    l_104.f_0 = in_esi;
    l_108.f_0 = in_edi;
    t1 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_10c.f_0 = t1;
    reg_eax = g_103d3c64;
    *out_ecx = t1;
    t2 = g_103d3c64;
    t3 = XI_CALL_AT(-264, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t1);
    t4 = (*out_ecx);
    eax = t3;
    ecx = t4;
    l_10c.f_0 = 0x100u;
    l_110.f_0 = (uintptr_t)(&l_100);
    l_114.f_0 = 8u;
    l_118.f_0 = eax;
    reg_eax = eax;
    *out_edx = (uintptr_t)(&l_100);
    t5 = XI_CALL_AT(-264, (uintptr_t)c_102bc888, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)eax, (uintptr_t)8u, (uintptr_t)(&l_100), (uintptr_t)0x100u);
    t6 = (*out_edx);
    edx = t6;
    esi = eax;
    eax = t5;
    l_10c.f_0 = esi;
    t7 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_110.f_0 = t7;
    XI_CALL_AT(-264, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t7, (uintptr_t)esi);
    edi = eax;
    *out_esi = l_104.f_0;
    *out_edi = l_108.f_0;
    return ((int32_t)edi) > 0;
}

#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPs2TextInput_setCMode_101b3f70(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a2) FsPs2TextInput_setCMode_101b3f70((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
