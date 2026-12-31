/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10062f50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSchedulerTaskSubA_vector_deleting_dtor_10062f50.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "free_dt__Q215YmSchedulerTask38DisintegrateActor_2660ymschdecript_cppFv_100611e0_100611e0.h"

uint32_t YmSchedulerTaskSubA_vector_deleting_dtor(unsigned char *self, uint32_t arg, uint32_t eax, uint32_t ebp, uint32_t ecx, uint32_t edi, uint32_t edx, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t esi = 0u;
esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) - 0x34u));
    uint8_t bl = (uint8_t)arg;

    if (bl & 2) {
        uint32_t eax = xi_ld32(XI_PTR(unsigned char *, esi) + (-4));
        uint32_t ebp = esi - 4u;
        uint32_t ecx = eax;
        ecx = (ecx << 5) + eax;       /* shl ecx,5; add ecx,eax */
        eax = eax - 1u;                /* dec eax */
        esi = esi + ecx * 4u;          /* lea esi,[esi+ecx*4] */

        if ((int32_t)eax >= 0) {       /* js -> skip loop if eax < 0 */
            uint32_t edi = eax + 1u;   /* lea edi,[eax+1] */
            do {
                esi = esi - 0x84u;     /* sub esi,0x84 */
                *out_ecx = esi;          /* mov ecx,esi before call */
                (free_dt__Q215YmSchedulerTask38DisintegrateActor_2660ymschdecript_cppFv_100611e0(0u, XI_CAST(unsigned char *, esi), edi, 0, esi, in_fswx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
                edi = edi - 1u;        /* dec edi */
            } while (edi != 0);        /* jne */
        }

        if (bl & 1) {
            Mem_FreeBlockMergeNeighbours(0u, pnx_esp, ebp, &pnx_callee_edx);
        }

        *out_edx = (*out_edx); /* edx untouched by this path beyond what calls leave */
        return ebp;      /* mov eax,ebp */
    } else {
        *out_ecx = esi;    /* mov ecx,esi before call */
        (free_dt__Q215YmSchedulerTask38DisintegrateActor_2660ymschdecript_cppFv_100611e0(0u, XI_CAST(unsigned char *, esi), edi, 0, esi, in_fswx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);

        if (bl & 1) {
            Mem_FreeBlockMergeNeighbours(0u, pnx_esp, esi, &pnx_callee_edx);
        }

        return esi;      /* mov eax,esi */
    }
    return eax;
}
