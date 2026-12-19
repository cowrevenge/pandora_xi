/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103188aa.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "flsall_103188aa.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_lock_file2_103171dc_103171dc.h"
#include "free_unlock_1031d077_1031d077.h"
#include "free_unlock_file2_1031722e_1031722e.h"

uint32_t flsall(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ebx = 0u;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((free_lock_1031d016(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 2u, (*out_eax), in_ebp, (uint32_t)(uintptr_t)(self), edi, in_edx, esi, edi, in_edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t2 = (*out_edx);
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x109f9420u)) <= 0)
    {
        eax = t1;
        ecx = 2u;
        edx = t2;
        ebx = 0u;
        edi = 0u;
        goto L_10318937;
    }
    ecx = 2u;
    edx = t2;
    ebx = 0u;
    esi = 0u;
    edi = 0u;
L_103188c3: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x109f8414u)))) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x109f8414u))));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x109f8414u))));
        if ((xi_ld8(XI_PTR(unsigned char *, eax) + (12)) & 0x83u) != 0u)
        {
            *out_ebx = ebx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            (free_lock_file2_103171dc(XI_CAST(unsigned char *, ecx), esi, eax, (*out_eax), 0u, edi, edx, esi, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t3 = (*out_edx);
            if ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x109f8414u))))) + (12)) & 0x83u) == 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x109f8414u))))) + (12));
                edx = t3;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x109f8414u))));
                ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x109f8414u))))) + (12));
                edx = t3;
                if (arg1 != 1u)
                {
                    if (arg1 == 0u)
                    {
                        if ((ecx & 2u) != 0u)
                        {
                            *out_eax = eax;
                            *out_edx = edx;
                            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
                            t6 = pnx_gcall(0x10318817u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
                            t7 = (*out_edx);
                            if (t6 != 0xffffffffu)
                            {
                                ecx = eax;
                                edx = t7;
                            }
                            else
                            {
                                ecx = eax;
                                eax = t6;
                                edx = t7;
                                edi = edi | eax;
                            }
                        }
                    }
                }
                else
                {
                    *out_eax = eax;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                    t4 = pnx_gcall(0x10318817u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
                    t5 = (*out_edx);
                    if (t4 == 0xffffffffu)
                    {
                        ecx = eax;
                        edx = t5;
                    }
                    else
                    {
                        ecx = eax;
                        edx = t5;
                        ebx = ebx + 1u;
                    }
                }
            }
            t8 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x109f8414u))));
            *out_eax = (XI_GLOBAL(uint32_t, 0x109f8414u));
            t9 = (XI_GLOBAL(uint32_t, 0x109f8414u));
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
            t10 = (free_unlock_file2_1031722e(XI_CAST(unsigned char *, ecx), esi, t8, (*out_eax), edx, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t11 = (*out_edx);
            eax = t10;
            ecx = t8;
            edx = t11;
        }
    }
    if ((int32_t)(esi + 1u) < (int32_t)(XI_GLOBAL(uint32_t, 0x109f9420u)))
    {
        esi = esi + 1u;
        goto L_103188c3;
    }
L_10318937: ;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
    free_unlock_1031d077(2u, (*out_eax), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    if (arg1 == 1u)
    {
        eax = ebx;
    }
    else
    {
        eax = edi;
    }
    *out_ebx = in_ebx;
    return eax;
    return eax;
}
