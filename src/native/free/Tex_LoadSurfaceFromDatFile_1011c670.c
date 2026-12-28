/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011c670.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Tex_LoadSurfaceFromDatFile_1011c670.h"
#include "Allocator_Generic_10311bfb.h"
#include "D3DXLoadSurfaceFromFileInMemory_102d447d.h"
#include "FileMng_ResolveOrExit_101c4af0.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#include "operator_delete_10311bf0.h"

uint32_t Tex_LoadSurfaceFromDatFile(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x50u;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    if (arg1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        ebx = in_ebx & 0xffffff00u;
    }
    else
    {
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (64)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (64));
            goto L_1011c693;
        }
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (68)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
            edx = in_edx;
            ebx = in_ebx & 0xffffff00u;
            goto L_1011c709;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
L_1011c693: ;
        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(eax));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x54u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (60))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax), 0u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
        t1 = (*out_edx);
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
        *out_edx = t1;
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(uintptr_t)(arg1));
        t2 = (*out_edx);
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg2));
        *out_edx = t2;
        t3 = (XI_GLOBAL(uint32_t, 0x10662dccu));
        t4 = FileMng_ResolveOrExit(0u, XI_CAST(unsigned char *, t3), arg2, eax, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if ((int32_t)t4 <= 0)
        {
            eax = t4;
            edx = t6;
            ebx = in_ebx & 0xffffff00u;
        }
        else
        {
            ecx = t5;
            edx = t6;
            esi = t4;
            xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
            pnx_esp = pnx_sp0_src - 0x2cu;
            t7 = Allocator_Generic(esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t8 = (*out_edx);
            if (t7 == 0u)
            {
                eax = t7;
                edx = t8;
                ebx = in_ebx & 0xffffff00u;
            }
            else
            {
                edx = t8;
                edi = t7;
                xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(edi));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(arg2));
                t9 = (XI_GLOBAL(uint32_t, 0x10662dccu));
                pnx_esp = pnx_sp0_src - 0x24u;
                *out_eax = TextInputFiles_ForwardOrExit(0u, XI_CAST(unsigned char *, t9), arg2, edi, esi, 0u, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t10 = (*out_ecx);
                xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-64), (uint32_t)(esi));
                xi_st32(pnx_sp0 + (-68), (uint32_t)(edi));
                xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-80), (uint32_t)(arg1));
                *out_ecx = t10;
                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
                t11 = D3DXLoadSurfaceFromFileInMemory(arg1, 0u, 0u, edi, esi, 0u, 1u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, in_ebp, ebx, edi, edx, esi, 0u, 0u, (pnx_esp - 0x28u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t12 = (*out_ecx);
                t13 = (*out_edx);
                if (t11 != 0u)
                {
                    eax = t11;
                    ecx = t12;
                    edx = t13;
                    ebx = in_ebx & 0xffffff00u;
                }
                else
                {
                    eax = t11;
                    ecx = t12;
                    edx = t13;
                    ebx = (in_ebx & 0xffffff00u) | 1u;
                }
                xi_st32(pnx_sp0 + (-48), (uint32_t)(edi));
                *out_eax = eax;
                pnx_esp = pnx_sp0_src - 0x2cu;
                t14 = operator_delete(edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
                t15 = (*out_edx);
                eax = t14;
                edx = t15;
            }
        }
    }
L_1011c709: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | (uint8_t)ebx;
    return eax;
}
