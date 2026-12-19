/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025f3f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseRenderer_schedule_end_of_stream_timer_1025f3f0.h"
#include "CBaseRenderer_NotifyEndOfStream_1025f4b0.h"
#include "call_timeSetEvent_10266b20.h"
#include "free_alldiv_10316840_10316840.h"

uint32_t CBaseRenderer_schedule_end_of_stream_timer(unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
uint32_t eax;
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
    uint32_t t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    if (xi_ld32(self + (112)) == 0u)
    {
        edx = in_edx;
        goto L_1025f4a4;
    }
    if (xi_ld32(self + (116)) != 0u)
    {
        edx = in_edx;
        goto L_1025f4a4;
    }
    if (xi_ld32(self + (192)) != 0u)
    {
        edx = in_edx;
        goto L_1025f4a4;
    }
    if (xi_ld32(self + (24)) != 0u)
    {
        eax = xi_ld32(self + (24));
        goto L_1025f42b;
    }
    eax = xi_ld32(self + (24));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-12)));
    t1 = (uint32_t)(uintptr_t)(CBaseRenderer_NotifyEndOfStream((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, in_edx, 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_1025f42b: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    t3 = xi_ld32(self + (188));
    t4 = xi_ld32(self + (36));
    t5 = xi_ld32(self + (184));
    t6 = xi_ld32(self + (32));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (12))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))));
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x2710u));
    t8 = t3 + t4 + (t5 + t6 < t5) - xi_ld32(pnx_sp0 + (-4)) - (t5 + t6 < xi_ld32(pnx_sp0 + (-8)));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t8));
    t9 = t5 + t6 - xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t9));
    *out_eax = xi_ld32(pnx_sp0 + (-4));
    *out_ecx = xi_ld32(pnx_sp0 + (-8));
    *out_edx = t7;
    t10 = xi_ld32(pnx_sp0 + (-4));
    t11 = xi_ld32(pnx_sp0 + (-8));
    t12 = free_alldiv_10316840(t9, t8, 0x2710u, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if ((int32_t)t12 >= 50)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        goto L_1025f47b;
    }
    eax = t12;
    edx = t14;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    t15 = (uint32_t)(uintptr_t)(CBaseRenderer_NotifyEndOfStream((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, edx, 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t16 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = t16;
    return t15;
L_1025f47b: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1025f380u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0xau));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t17 = (uint32_t)(uintptr_t)((call_timeSetEvent(0u, eax, 0xau, 0x1025f380u, (uint32_t)(uintptr_t)(self), 0u), 0u));
    t18 = (*out_edx);
    xi_st32(self + (192), (uint32_t)(t17));
    if (t17 != 0u)
    {
        edx = t18;
        goto L_1025f4a4;
    }
    eax = t17;
    edx = t18;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t19 = (uint32_t)(uintptr_t)(CBaseRenderer_NotifyEndOfStream((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, edx, 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t20 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = t20;
    return t19;
L_1025f4a4: ;
    *out_edx = edx;
    return 0u;
    return eax;
}
