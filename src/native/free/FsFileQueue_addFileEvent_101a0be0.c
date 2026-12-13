/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a0be0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsFileQueue_addFileEvent_101a0be0.h"
#include "Event_Wait_101b9550.h"
#include "TextInputFiles_ReleaseSemaphoreAt4_101b9530.h"

uint32_t FsFileQueue_addFileEvent(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    Event_Wait(XI_CAST(unsigned char *, xi_ld32(self + (28))), 0xffffffffu, &pnx_callee_eax, &pnx_callee_edx);
    t1 = machine_edx;
    if ((int32_t)(xi_ld32(self + (12)) + 1u) >= (int32_t)xi_ld32(self + (8)))
    {
        edx = t1;
        goto L_101a0cae;
    }
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    t3 = xi_ld32(self + (20));
    t4 = xi_ld32(self + (4));
    xi_st32(XI_PTR(unsigned char *, t3 * 0x124u + t4 + 4u), (uint32_t)(t2));
    eax = t3 * 0x124u + t4;
    ecx = arg1 + 8u;
    edx = t3 * 0x49u;
    ebx = t3 * 0x124u + t4 + 8u - (arg1 + 8u);
L_101a0c1f: ;
    t5 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
    xi_st8(XI_PTR(unsigned char *, ebx + ecx), (uint8_t)((uint8_t)t5));
    if ((uint8_t)t5 != 0u)
    {
        ecx = ecx + 1u;
        edx = (edx & 0xffffff00u) | t5;
        goto L_101a0c1f;
    }
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (264));
    xi_st32(XI_PTR(unsigned char *, eax) + (264), (uint32_t)(t6));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (268));
    xi_st32(XI_PTR(unsigned char *, eax) + (268), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (272));
    xi_st32(XI_PTR(unsigned char *, eax) + (272), (uint32_t)(t8));
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (276));
    xi_st32(XI_PTR(unsigned char *, eax) + (276), (uint32_t)(t9));
    t10 = xi_ld32(XI_PTR(unsigned char *, arg1) + (280));
    xi_st32(XI_PTR(unsigned char *, eax) + (280), (uint32_t)(t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, arg1) + (284));
    xi_st32(XI_PTR(unsigned char *, eax) + (284), (uint32_t)(t11));
    t12 = xi_ld32(XI_PTR(unsigned char *, arg1) + (288));
    xi_st32(XI_PTR(unsigned char *, eax) + (288), (uint32_t)(t12));
    t13 = xi_ld32(self + (20)) + 1u;
    t14 = xi_ld32(self + (8));
    xi_st32(self + (20), (uint32_t)(t13));
    if ((int32_t)t13 < (int32_t)t14)
    {
        edx = t13;
    }
    else
    {
        edx = t13;
        xi_st32(self + (20), (uint32_t)(0u));
    }
    t15 = xi_ld32(self + (12)) + 1u;
    t16 = xi_ld32(self + (28));
    xi_st32(self + (12), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    TextInputFiles_ReleaseSemaphoreAt4(XI_CAST(unsigned char *, t16), eax);
    t17 = machine_edx;
    *out_edx = t17;
    return 1u;
L_101a0cae: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t18 = TextInputFiles_ReleaseSemaphoreAt4(XI_CAST(unsigned char *, xi_ld32(self + (28))), eax);
    t19 = machine_edx;
    *out_edx = t19;
    return 0xffffffffu;
    return eax;
}
