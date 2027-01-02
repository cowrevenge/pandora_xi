/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001d8e0 */
#define XI_TYPED
#include "CMoBpRes_find_texture_by_name_shared_step_1001d8e0.h"
#include "CYyIcon_do_Copy16Bytes_1001d940.h"

uintptr_t CMoBpRes_find_texture_by_name_shared_step(uintptr_t self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edi, uint32_t in_zf, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    struct o_1001d8e0_v9 *ebx;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    t1 = ((struct o_1001d8e0_1 *)arg1)->f_2c;
    ((struct o_1001d8e0_1 *)arg1)->f_8 = self;
    t2 = (t1 & 0xffff00ffu) | (((t1 >> 8u) & 0xfeu) << 8u);
    ((struct o_1001d8e0_1 *)arg1)->f_2c = t2;
    t3 = *(uint32_t *)((unsigned char *)(((struct o_1001d8e0_0 *)self)->f_28->f_0) + 32);
    if (t3 != 0x65666665u)
    {
        edx = (uintptr_t)((struct o_1001d8e0_0 *)self)->f_28;
    }
    else
    {
        ebx = ((struct o_1001d8e0_0 *)self)->f_28->f_0;
        esi = t2;
        t4 = (*(*(struct o_10005a40_v6463 ***)((unsigned char *)ebx + 40)))->f_20;
        if (t4 != 0x74737973u)
        {
            edx = (uintptr_t)(*(*(struct o_10005a40_v6463 ***)((unsigned char *)ebx + 40)));
        }
        else
        {
            edx = (uintptr_t)(*(*(struct o_10005a40_v6463 ***)((unsigned char *)ebx + 40)));
            ((struct o_1001d8e0_1 *)arg1)->f_2c = (uint32_t)(esi | 0x100u);
        }
    }
    t5 = (((struct o_1001d8e0_0 *)self)->f_30_1 >> 4u) & 7u;
    t6 = ((uint32_t)self & 0xffffff00u) | (((struct o_1001d8e0_0 *)self)->f_30_1 >> 7u);
    reg_eax = arg1;
    t7 = (XI_AT(-32) CYyIcon_do_Copy16Bytes(0u, t5, (struct o_1001d940_2 *)arg1, self + 0x31u, t6, reg_eax, reg_ebx, reg_edi, t5, reg_esi, in_zf, reg_ebx, reg_edi, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    eax = t7;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoBpRes_find_texture_by_name_shared_step(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) CMoBpRes_find_texture_by_name_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6))))
