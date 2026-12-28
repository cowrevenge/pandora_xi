/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10085b50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiAtelActor_ConstructAtelSubObject_10085b50.h"
#include "CXiAtelActor_ConstructAtelSubObject_step_free_buffer_1018c6b0.h"
#include "CXiSchStatus_GetTarget_i_1018c790.h"
#include "CXiSchStatus_ctor_1018c610.h"

uint32_t CXiAtelActor_ConstructAtelSubObject(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x10u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        goto L_10085be3;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t3 = (CXiSchStatus_ctor(eax, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t4 = (*out_edx);
    if (t3 == 0u)
    {
        edx = t4;
        ebp = t3;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        eax = t3;
        edx = t4;
        ebp = t3;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x14u;
        (CXiAtelActor_ConstructAtelSubObject_step_free_buffer(ebp, (uint32_t)(uintptr_t)(self), 0u, 0u, arg1, 0u, esi, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
        t5 = (*out_edx);
        if ((int32_t)arg1 <= 0)
        {
            edx = t5;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        }
        else
        {
            edx = t5;
            ebx = 0u;
            loc_4 = 0u;
L_10085b8c: ;
            t6 = xi_ld32(XI_PTR(unsigned char *, arg2 + ebx * 4u));
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x14u;
            CXiSchStatus_GetTarget_i(XI_CAST(unsigned char *, ebp), t6, (pnx_esp - 0x8u));
            t7 = (*out_edx);
            if (loc_4 + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (12))) + (32)) == 0u)
            {
                edx = t7;
            }
            else
            {
                eax = loc_4 + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (12))) + (32));
                edx = t7;
                esi = t6;
                if (xi_ld32(XI_PTR(unsigned char *, esi) + (112)) != 0u)
                {
                    esi = xi_ld32(XI_PTR(unsigned char *, esi) + (112));
                    t8 = xi_ld32(XI_PTR(unsigned char *, esi) + (120));
                    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(t8));
                    edx = t8;
                }
                esi = 0x1032cfacu;
                edi = eax + 8u;
                ecx = 0xbu;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            }
            if ((int32_t)(ebx + 1u) < (int32_t)arg1)
            {
                ebx = ebx + 1u;
                loc_4 = loc_4 + 0x34u;
                goto L_10085b8c;
            }
            loc_4 = loc_4 + 0x34u;
        }
    }
    *out_edx = edx;
    return ebp;
L_10085be3: ;
    *out_edx = edx;
    return 0u;
    return eax;
}
