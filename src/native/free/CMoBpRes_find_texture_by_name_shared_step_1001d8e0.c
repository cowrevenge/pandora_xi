/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001d8e0 */
#define XI_TYPED
#include "CMoBpRes_find_texture_by_name_shared_step_1001d8e0.h"

/* not converted yet: CYyIcon_do_Copy16Bytes */
#ifdef XI_JUDGE32
#include "CYyIcon_do_Copy16Bytes_1001d940.h"
#ifdef XI_STACK
#define CYyIcon_do_Copy16Bytes(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18) (CYyIcon_do_Copy16Bytes)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#else
#define CYyIcon_do_Copy16Bytes(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18) (CYyIcon_do_Copy16Bytes)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#endif
#else
extern void CYyIcon_do_Copy16Bytes(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CYyIcon_do_Copy16Bytes(sp, ...) (CYyIcon_do_Copy16Bytes)(__VA_ARGS__)
#endif
void CMoBpRes_find_texture_by_name_shared_step(uintptr_t self, struct o_1001d8e0_1 *arg1, uintptr_t in_eax, uintptr_t in_edi, uint32_t in_zf, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t ebx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    t1 = arg1->a_0[0].f_2c;
    arg1->a_0[0].f_8 = self;
    t2 = ((uint32_t)t1 & 0xffff00ffu) | ((((uint32_t)t1 >> 8u) & 0xfeu) << 8u);
    arg1->a_0[0].f_2c = t2;
    if ((*((struct o_1001d8e0_0 *)self)->f_28)->f_20 != 0x65666665u)
    {
        edx = (uintptr_t)((struct o_1001d8e0_0 *)self)->f_28;
    }
    else
    {
        ebx = (uintptr_t)(*((struct o_1001d8e0_0 *)self)->f_28);
        esi = t2;
        if ((*((struct o_1001d8e0_v7 *)ebx)->f_28)->f_20 != 0x74737973u)
        {
            edx = (uintptr_t)(*((struct o_1001d8e0_v7 *)ebx)->f_28);
        }
        else
        {
            edx = (uintptr_t)(*((struct o_1001d8e0_v7 *)ebx)->f_28);
            arg1->a_0[0].f_2c = (uint32_t)((uint32_t)esi | 0x100u);
        }
    }
    t3 = (((struct o_1001d8e0_0 *)self)->f_30 >> 4u) & 7u;
    t4 = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | (((struct o_1001d8e0_0 *)self)->f_30 >> 7u)));
    (CYyIcon_do_Copy16Bytes(-32, 0x0u, t3, (uintptr_t)arg1, self + 0x31u, t4, in_eax, ebx, in_edi, t3, esi, in_zf, ebx, in_edi, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    return;
}

#undef CYyIcon_do_Copy16Bytes

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoBpRes_find_texture_by_name_shared_step(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) CMoBpRes_find_texture_by_name_shared_step((uintptr_t)(uintptr_t)(a0), (struct o_1001d8e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6)))
