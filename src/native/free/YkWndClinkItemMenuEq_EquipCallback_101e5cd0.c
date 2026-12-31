/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e5cd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkItemMenuEq_EquipCallback_101e5cd0.h"
#include "gcGroupComlinkActiveSet_100e95e0.h"
#include "item_container_is_accessible_101cb7a0.h"

uint32_t YkWndClinkItemMenuEq_EquipCallback(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint8_t)arg2 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        edx = in_edx;
    }
    else
    {
        if ((XI_GLOBAL(uint8_t, 0x10663558u)) == 1u)
        {
            eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10663558u));
            goto L_101e5ce6;
        }
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10663558u));
        if ((uint8_t)eax != 2u)
        {
            edx = in_edx;
            goto L_101e5d56;
        }
L_101e5ce6: ;
    t1 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10663559u)));
        *out_ecx = t1;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = gcGroupComlinkActiveSet(XI_CAST(unsigned char *, (*out_ecx)), 1u, 0x1037f448u, 0u, 0u, 0u, eax, t1, arg1, edx, (pnx_sp0_src - 0x28u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        if ((uint8_t)t2 == 0u)
        {
            eax = t2;
            edx = t4;
        }
        else
        {
            ecx = t3;
            *out_ecx = ecx;
            *out_edx = (XI_GLOBAL(uint8_t, 0x10663559u));
            t5 = (XI_GLOBAL(uint8_t, 0x10663559u));
            pnx_esp = pnx_sp0_src - 0x4u;
            t6 = item_container_is_accessible(t5, (uint8_t)arg1);
            t7 = (*out_ecx);
            t8 = (*out_edx);
            if (t6 == 0u)
            {
                edx = t8;
            }
            else
            {
                eax = t6;
                ecx = t7;
                edx = t8;
                t9 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                XI_GLOBAL(uint8_t, 0x10663514u) = (uint8_t)((XI_GLOBAL(uint8_t, 0x10663558u)));
;
                XI_GLOBAL(uint32_t, 0x10663518u) = (uint32_t)(t9);
;
                XI_GLOBAL(uint8_t, 0x1066351cu) = (uint8_t)(1u);
;
                XI_GLOBAL(uint8_t, 0x1066351du) = (uint8_t)(0x3cu);
;
            }
            if ((XI_GLOBAL(uint32_t, 0x10663520u)) == 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x10663520u));
            }
            else
            {
                eax = (XI_GLOBAL(uint32_t, 0x10663520u));
                xi_st8(XI_PTR(unsigned char *, eax) + (101), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (101)) | 1u));
            }
        }
    }
L_101e5d56: ;
    *out_edx = edx;
    return eax;
}
