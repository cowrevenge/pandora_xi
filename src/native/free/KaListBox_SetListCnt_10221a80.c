/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10221a80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_SetListCnt_10221a80.h"
#include "Allocator_Generic_10311bfb.h"
#include "KaListBox_KaListBox_SetCursorIndex_10221e10.h"
#include "KaListBox_SetCursor_10221b90.h"
#include "operator_delete_10311bf0.h"

uint32_t KaListBox_SetListCnt(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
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

    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu), (uint32_t)(arg2));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u), (uint32_t)(arg1));
    if (t1 == 0u)
    {
        eax = t1;
        ebp = arg1;
    }
    else
    {
        eax = t1;
        t2 = xi_ld32(XI_PTR(unsigned char *, eax + 0x88u));
        xi_st32(XI_PTR(unsigned char *, t2 + 0x10u), (uint32_t)(arg1));
        ebp = t2;
    }
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u));
    operator_delete(t3, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (uint32_t)(0u));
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
        *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t8 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t7 + 0x44u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, edi);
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
        t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint32_t)(edi));
        if ((int32_t)t11 > (int32_t)edi)
        {
            eax = t11;
            *out_edx = edx;
            KaListBox_KaListBox_SetCursorIndex(XI_CAST(struct KaListBox *, (uint32_t)(uintptr_t)(self)), edi, out_edx);
            t12 = (*out_ecx);
            t13 = (*out_edx);
            ecx = t12;
            edx = t13;
        }
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
            t14 = eax * 4u + 4u;
            { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t15 = Allocator_Generic(t14, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (uint32_t)(t15));
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu)) < 0) goto L_10221b3e;
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
            edi = 0u;
L_10221b27: ;
            *out_eax = eax;
            t16 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)))) + 0x44u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, edi);
            xi_st32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u))), (uint32_t)(t16));
            if ((int32_t)(edi + 1u) <= (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu)))
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
                edi = edi + 1u;
                goto L_10221b27;
            }
L_10221b3e: ;
            t17 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u)) * 4u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u))));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u), (uint32_t)(t17));
        }
        t18 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)) - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
        t19 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
        xi_st32(XI_PTR(unsigned char *, ebp + 0xcu), (uint32_t)(t18));
        eax = t19;
        edx = t18;
    }
    else
    {
        edx = t5;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)) > (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u)))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
            ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint32_t)(eax - ecx));
            eax = eax - ecx;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint32_t)(0u));
        }
    }
    if ((int32_t)arg1 <= 0) goto L_10221b6e;
    if ((int32_t)arg1 > (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u))) goto L_10221b77;
    *out_eax = eax;
    t20 = KaListBox_SetCursor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg1 - 1u, (*out_eax), (*out_edx), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_edx);
    return t20;
L_10221b6e: ;
    *out_eax = eax;
    t21 = KaListBox_SetCursor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, (*out_eax), (*out_edx), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_edx);
    eax = t21;
L_10221b77: ;
    return eax;
}
