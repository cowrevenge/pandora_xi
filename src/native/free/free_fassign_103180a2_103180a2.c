/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103180a2 */
#define XI_TYPED
#include "free_fassign_103180a2_103180a2.h"

/* not converted yet: free_atodbl_103238dd */
#ifdef XI_JUDGE32
#include "free_atodbl_103238dd_103238dd.h"
#ifdef XI_STACK
#define free_atodbl_103238dd(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, ...) (free_atodbl_103238dd)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define free_atodbl_103238dd(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, ...) (free_atodbl_103238dd)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void free_atodbl_103238dd(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define free_atodbl_103238dd(sp, ...) (free_atodbl_103238dd)(__VA_ARGS__)
#endif
/* not converted yet: free_atoflt_10323938 */
#ifdef XI_JUDGE32
#include "free_atoflt_10323938_10323938.h"
#ifdef XI_STACK
#define free_atoflt_10323938(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, ...) (free_atoflt_10323938)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define free_atoflt_10323938(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, ...) (free_atoflt_10323938)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void free_atoflt_10323938(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define free_atoflt_10323938(sp, ...) (free_atoflt_10323938)(__VA_ARGS__)
#endif
uintptr_t free_fassign_103180a2(uint32_t flag, struct o_1000da80_t3 *argument, uintptr_t number, uint32_t arg_0xc, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define a_c (*(struct o_10001e70_v183 *)(uintptr_t)(xi_my + (12)))
#else
    uint32_t l_18;
    uint32_t l_14;
    struct o_10001e70_v183 a_c;
    *(uint32_t *)((unsigned char *)&a_c + 0) = arg_0xc;
#endif
    struct o_10001e70_v183 *number_addr = &a_c;
    if (flag != 0u)
    {
        uint32_t *local = &l_18;
        (free_atodbl_103238dd(-24, (*out_ecx), (uintptr_t)local, number, 0u, 0u, 0u, (*out_edx), 0u, out_ecx, out_edx, (uintptr_t)local, number), 0u);
        argument->f_0 = l_18;
        argument->f_4 = l_14;
    }
    else
    {
        uint32_t *local = &l_18;
        (void)local;
        (free_atoflt_10323938(-24, (*out_ecx), (uintptr_t)number_addr, number, 0u, 0u, 0u, (*out_edx), 0u, out_ecx, out_edx, (uintptr_t)number_addr, number), 0u);
        argument->f_0 = arg_0xc;
    }
    *out_edx = (uint32_t)(*out_edx);
    return (uintptr_t)argument;
    return 0u;
}

#undef free_atodbl_103238dd
#undef free_atoflt_10323938
#undef a_c
#undef l_14
#undef l_18

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_fassign_103180a2(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) free_fassign_103180a2((a0), (struct o_1000da80_t3 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
