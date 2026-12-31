/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10116d80 */
#define XI_TYPED
#include "ntTcpDLLRequestMakeMD5_shared_step_10116d80.h"
#include "NetCellFont_do_md5_init_second_copy_wrapper_100d7ea0.h"

/* not converted yet: NetCellFont_do_md5_init_second_copy */
#ifdef XI_JUDGE32
#include "NetCellFont_do_md5_init_second_copy_100d7ed0.h"
#ifdef XI_STACK
#define NetCellFont_do_md5_init_second_copy(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10) (NetCellFont_do_md5_init_second_copy)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define NetCellFont_do_md5_init_second_copy(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10) (NetCellFont_do_md5_init_second_copy)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void NetCellFont_do_md5_init_second_copy(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define NetCellFont_do_md5_init_second_copy(sp, ...) (NetCellFont_do_md5_init_second_copy)(__VA_ARGS__)
#endif
void ntTcpDLLRequestMakeMD5_shared_step(struct o_10116d80_0 *param_1, uint32_t param_2, struct o_1000f790_1 *param_3, struct o_1000f790_1 *param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = (uintptr_t)param_1;
    if ((param_1->f_134 & 1) == 0)
    {
        param_4->f_0 = param_3->f_0;
        param_4->f_4 = param_3->f_4;
        param_4->f_8 = param_3->f_8;
        param_4->f_c = param_3->f_c;
        return;
    }
    if (param_1->f_a20 == 0)
    {
        ((XI_AT(-16) NetCellFont_do_md5_init_second_copy_wrapper(param_2, (struct o_10001e70_v183 *)param_3, (uintptr_t)param_4, 0u)), 0u);
        return;
    }
    (NetCellFont_do_md5_init_second_copy(-20, 0x10, param_2, (uintptr_t)param_3, (uintptr_t)param_4, 0u, 0u, 0u, 0u, out_eax, out_edx), (*out_eax));
    return;
}

#undef NetCellFont_do_md5_init_second_copy

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLRequestMakeMD5_shared_step(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) ntTcpDLLRequestMakeMD5_shared_step((struct o_10116d80_0 *)(uintptr_t)(a0), (a1), (struct o_1000f790_1 *)(uintptr_t)(a2), (struct o_1000f790_1 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
