/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e5cd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkItemMenuEq_EquipCallback_101e5cd0.h"
#include "gcGroupComlinkActiveSet_100e95e0.h"
#include "item_container_is_accessible_101cb7a0.h"

void YkWndClinkItemMenuEq_EquipCallback(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
        if ((XI_GLOBAL(uint32_t, 0x10663558u)) == 1u)
        {
            eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10663558u));
            goto L_101e5ce6;
        }
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10663558u));
        if ((uint8_t)eax != 2u)
        {
            edx = in_edx;
            goto L_101e5d56;
        }
L_101e5ce6: ;
    t1 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10663559u)));
        *out_ecx = t1;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t2 = gcGroupComlinkActiveSet(XI_CAST(unsigned char *, eax), t1, arg1, 1u, 0x1037f448u, 0u, 0u, 0u, arg1, ecx, edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t3 = in_ecx;
        t4 = machine_edx;
        if ((uint8_t)t2 == 0u)
        {
            eax = t2;
            edx = t4;
        }
        else
        {
            ecx = t3;
            *out_ecx = ecx;
            *out_edx = (XI_GLOBAL(uint32_t, 0x10663559u));
            t5 = (XI_GLOBAL(uint32_t, 0x10663559u));
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t6 = item_container_is_accessible(t5, (uint8_t)arg1);
            t7 = in_ecx;
            t8 = machine_edx;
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
                XI_GLOBAL(uint32_t, 0x10663514u) = (uint8_t)((XI_GLOBAL(uint32_t, 0x10663558u)));
;
                XI_GLOBAL(uint32_t, 0x10663518u) = (uint32_t)(t9);
;
                XI_GLOBAL(uint32_t, 0x1066351cu) = (uint8_t)(1u);
;
                XI_GLOBAL(uint32_t, 0x1066351du) = (uint8_t)(0x3cu);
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
    return;
}
