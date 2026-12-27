/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10063010 */
#define XI_TYPED
#include "OnDeleteCasterSubD_vector_deleting_dtor_10063010.h"
#include "free_dt__Q215YmSchedulerTask38LockCasterControl_2733ymschdecript_cppFv_100622c0_100622c0.h"

uintptr_t OnDeleteCasterSubD_vector_deleting_dtor(void *self, uint32_t flag, uintptr_t eax, uintptr_t ebp, uint32_t ecx, uintptr_t edi, uint32_t edx, uint32_t in_ebx, uint32_t in_fswx, uintptr_t saved_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t esi = 0u;
    esi = (uintptr_t)(((struct o_10063010_v1 *)((unsigned char *)self - XI_BY(52, 76))));
    uint8_t bl = (uint8_t)(flag & 0xFF);
    if ((bl & 2) != 0)
    {
        uintptr_t eax = ((struct o_n8384 *)((unsigned char *)((struct o_10063010_v1 *)esi) - XI_BY(4, 8)))->f_0;
        uintptr_t ebp = (uintptr_t)(((struct o_n8384 *)((unsigned char *)((struct o_10063010_v1 *)esi) - XI_BY(4, 8))));
        uint32_t ecx = (uint32_t)eax + ((uint32_t)eax << 1);
        ecx = ecx + (ecx << 2);
        uintptr_t temp_esi = (uintptr_t)(&((struct o_10063010_v1 *)esi)->a_0[(int32_t)ecx]);
        if (((int32_t)((uint32_t)eax - 1)) < 0)
        {
            goto skip_loop;
        }
        uintptr_t edi = ((uint32_t)eax - 1) + 1;
        uintptr_t loop_count = eax;
        esi = temp_esi;
        while (loop_count != 0)
        {
            uintptr_t call_arg = esi - 0x78u;
            ((XI_AT(-4) free_dt__Q215YmSchedulerTask38LockCasterControl_2733ymschdecript_cppFv_100622c0(0u, (struct o_10061ab0_0 *)call_arg, in_ebx, edi, (uint32_t)saved_edx, esi, in_fswx, (struct o_10061ab0_0 *)edi, &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            loop_count--;
            if (loop_count == 0)
            {
                break;
            }
        }
        uintptr_t current_esi = esi;
        uintptr_t count = eax;
        while (count != 0)
        {
            current_esi = (uint32_t)current_esi - (0x78u);
            ((XI_AT(-4) free_dt__Q215YmSchedulerTask38LockCasterControl_2733ymschdecript_cppFv_100622c0(0u, (struct o_10061ab0_0 *)current_esi, in_ebx, edi, (uint32_t)saved_edx, esi, in_fswx, (struct o_10061ab0_0 *)edi, &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            count--;
        }
    skip_loop:;
        if ((bl & 1) != 0)
        {
            uintptr_t saved_edx = (*out_edx);
            XI_CALL_AT(0, (uintptr_t)c_1002c8e0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ebp);
        }
        return ebp;
    }
    else
    {
        ((XI_AT(-4) free_dt__Q215YmSchedulerTask38LockCasterControl_2733ymschdecript_cppFv_100622c0(0u, (struct o_10061ab0_0 *)((struct o_10063010_v1 *)esi), in_ebx, edi, (uint32_t)saved_edx, (uintptr_t)((struct o_10063010_v1 *)esi), in_fswx, (struct o_10061ab0_0 *)edi, &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        if ((bl & 1) != 0)
        {
            XI_CALL_AT(0, (uintptr_t)c_10028710, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10063010_v1 *)esi));
        }
        return (uintptr_t)((struct o_10063010_v1 *)esi);
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnDeleteCasterSubD_vector_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a10) OnDeleteCasterSubD_vector_deleting_dtor((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11))))
