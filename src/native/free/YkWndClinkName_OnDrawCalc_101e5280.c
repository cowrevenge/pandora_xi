/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e5280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkName_OnDrawCalc_101e5280.h"

void YkWndClinkName_OnDrawCalc(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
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
    if ((int32_t)xi_ld32(self + (20)) < 2)
    {
        eax = xi_ld32(self + (20));
        edx = in_edx;
        goto L_101e52ff;
    }
    eax = xi_ld32(self + (20));
    if ((int32_t)eax > 4)
    {
        edx = in_edx;
        goto L_101e52ff;
    }
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3eu, 3u, 0u, 0xffffffffu);
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_101e52c9;
    }
    edx = t3;
    t4 = xi_ld8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (20)) + 0x2eu));
    xi_st8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (20)) + 0x2eu), (uint8_t)((uint8_t)(t4 - 1u)));
    if ((int8_t)xi_ld8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (20)) + 0x2eu)) >= 0)
    {
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + xi_ld32(self + (20)) + 0x2eu);
        edx = (edx & 0xffffff00u) | (uint8_t)(t4 - 1u);
        goto L_101e52ff;
    }
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + xi_ld32(self + (20)) + 0x2eu);
    edx = (edx & 0xffffff00u) | (uint8_t)(t4 - 1u);
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(0u));
    *out_edx = edx;
    return;
L_101e52c9: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t5 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3eu, 2u, 0u, 0xffffffffu);
    t6 = in_ecx;
    t7 = machine_edx;
    if ((uint8_t)t5 == 0u)
    {
        eax = t5;
        edx = t7;
    }
    else
    {
        ecx = t6;
        t8 = xi_ld32(self + (20));
        t9 = xi_ld8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (20)) + 0x2eu));
        xi_st8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t8 + 0x2eu), (uint8_t)((uint8_t)(t9 + 1u)));
        if ((int8_t)xi_ld8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (20)) + 0x2eu)) <= 15)
        {
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + xi_ld32(self + (20)) + 0x2eu);
            edx = (t8 & 0xffffff00u) | (uint8_t)(t9 + 1u);
        }
        else
        {
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + xi_ld32(self + (20)) + 0x2eu);
            edx = (t8 & 0xffffff00u) | (uint8_t)(t9 + 1u);
            xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(0xfu));
        }
    }
L_101e52ff: ;
    *out_edx = edx;
    return;
}
