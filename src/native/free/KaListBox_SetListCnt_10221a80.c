/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10221a80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_SetListCnt_10221a80.h"
#include "Allocator_Generic_10311bfb.h"
#include "KaListBox_KaListBox_SetCursorIndex_10221e10.h"
#include "KaListBox_SetCursor_10221b90.h"
#include "operator_delete_10311bf0.h"

void KaListBox_SetListCnt(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st32(self + (76), (uint32_t)(arg2));
    t1 = xi_ld32(self + (8));
    xi_st32(self + (64), (uint32_t)(arg1));
    if (t1 == 0u)
    {
        eax = t1;
        ebp = arg1;
    }
    else
    {
        eax = t1;
        t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (136));
        xi_st32(XI_PTR(unsigned char *, t2) + (16), (uint32_t)(arg1));
        ebp = t2;
    }
    t3 = xi_ld32(self + (80));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = operator_delete(t3, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    t6 = xi_ld32(self + (76));
    xi_st32(self + (80), (uint32_t)(0u));
    if (t6 != 0u)
    {
        eax = t6;
        ecx = t4;
        edx = t5;
        if ((int32_t)arg1 <= 0)
        {
            edi = 0u;
            goto L_10221af2;
        }
        edi = 0u;
L_10221adf: ;
        *out_eax = eax;
        *out_edx = xi_ld32(self + (0));
        t7 = xi_ld32(self + (0));
        pnx_esp = pnx_sp0_src - 0x10u;
    t8 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (68))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(edi)));
        t9 = (*out_ecx);
        t10 = (*out_edx);
        if (edi + t8 == arg1)
        {
            ecx = t9;
            edx = t10;
            goto L_10221af2;
        }
        eax = edi + t8;
        ecx = t9;
        edx = t10;
        if ((int32_t)(edi + 1u) < (int32_t)arg1)
        {
            edi = edi + 1u;
            goto L_10221adf;
        }
        edi = edi + 1u;
L_10221af2: ;
        t11 = xi_ld32(self + (56));
        xi_st32(self + (60), (uint32_t)(edi));
        if ((int32_t)t11 > (int32_t)edi)
        {
            eax = t11;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x10u;
            *out_eax = (uint32_t)(uintptr_t)(KaListBox_KaListBox_SetCursorIndex((struct KaListBox *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, (uint32_t *)(uintptr_t)(out_edx)));
            t12 = (*out_ecx);
            t13 = (*out_edx);
            ecx = t12;
            edx = t13;
        }
        if (xi_ld32(self + (60)) != 0u)
        {
            eax = xi_ld32(self + (60));
            t14 = eax * 4u + 4u;
            pnx_esp = pnx_sp0_src - 0x10u;
            t15 = Allocator_Generic(t14, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            xi_st32(self + (80), (uint32_t)(t15));
            if ((int32_t)xi_ld32(self + (60)) < 0) goto L_10221b3e;
            eax = xi_ld32(self + (60));
            edi = 0u;
L_10221b27: ;
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x8u;
    t16 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (68))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(edi)));
            xi_st32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(self + (80))), (uint32_t)(t16));
            if ((int32_t)(edi + 1u) <= (int32_t)xi_ld32(self + (60)))
            {
                eax = xi_ld32(self + (60));
                edi = edi + 1u;
                goto L_10221b27;
            }
L_10221b3e: ;
            t17 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (56)) * 4u + xi_ld32(self + (80))));
            xi_st32(self + (72), (uint32_t)(t17));
        }
        t18 = xi_ld32(self + (64)) - xi_ld32(self + (60));
        t19 = xi_ld32(self + (60));
        xi_st32(XI_PTR(unsigned char *, ebp) + (12), (uint32_t)(t18));
        eax = t19;
        edx = t18;
    }
    else
    {
        edx = t5;
        if ((int32_t)xi_ld32(self + (64)) > (int32_t)xi_ld32(self + (72)))
        {
            eax = xi_ld32(self + (64));
            ecx = xi_ld32(self + (72));
            xi_st32(self + (60), (uint32_t)(eax - ecx));
            eax = eax - ecx;
        }
        else
        {
            eax = xi_ld32(self + (64));
            xi_st32(self + (60), (uint32_t)(0u));
        }
    }
    if ((int32_t)arg1 <= 0) goto L_10221b6e;
    if ((int32_t)arg1 > (int32_t)xi_ld32(self + (48))) goto L_10221b77;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x10u;
    t20 = (uint32_t)(uintptr_t)((KaListBox_SetCursor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1 - 1u, eax, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    return;
L_10221b6e: ;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x10u;
    t21 = (uint32_t)(uintptr_t)((KaListBox_SetCursor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, eax, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    eax = t21;
L_10221b77: ;
    return;
}
