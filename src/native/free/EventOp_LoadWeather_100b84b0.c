/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b84b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EventOp_LoadWeather_100b84b0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "TextInputFiles_FileMngQueueFileNumKind2_101c4820.h"
#include "XiEvent_getwork_100af4b0.h"
#include "operator_delete_10311bf0.h"

void EventOp_LoadWeather(uint32_t pnx_entry, unsigned char *self, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    switch (pnx_entry)
    {
    case 0x100b84d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b84d1;
    case 0x100b84d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b84d8;
    case 0x100b84e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b84e5;
    case 0x100b84f7u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b84f7;
    case 0x100b8509u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b8509;
    case 0x100b851au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b851a;
    case 0x100b854du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b854d;
    case 0x100b855fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b855f;
    case 0x100b857au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b857a;
    case 0x100b858du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b858d;
    case 0x100b8592u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b8592;
    case 0x100b85b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b85b9;
    case 0x100b85e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b85e4;
    case 0x100b85ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b85ec;
    default: break;
    }

    t1 = xi_ld8(XI_PTR(unsigned char *, xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 1u));
    if (t1 == 0u)
    {
        eax = t1;
        edx = t1;
        goto L_100b857a;
    }
    eax = t1;
    edx = t1;
    E_100b84d1: ;
    if (eax != 1u) goto L_100b85ec;
    eax = eax - 1u;
    E_100b84d8: ;
    if ((XI_GLOBAL(uint8_t, 0x104886f5u)) == 0u) goto L_100b85ec;
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104886f5u));
    E_100b84e5: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t2 = (XiEvent_getwork(2u, (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t3 = (*out_edx);
    if ((int32_t)t2 >= 100)
    {
        eax = t2;
        edx = t3;
    E_100b8509: ;
        *out_eax = eax;
        { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t5 = (XiEvent_getwork(2u, (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        ecx = xi_ld8(XI_PTR(unsigned char *, t5 + (XI_GLOBAL(uint32_t, 0x10487e78u)) - 0x64u));
        edx = (XI_GLOBAL(uint32_t, 0x10487e78u));
    }
    else
    {
        eax = t2;
        edx = t3;
    E_100b84f7: ;
        *out_eax = eax;
        { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t4 = (XiEvent_getwork(2u, (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        ecx = xi_ld8(XI_PTR(unsigned char *, t4 + (XI_GLOBAL(uint32_t, 0x10487e74u))));
        edx = (XI_GLOBAL(uint32_t, 0x10487e74u));
    }
    E_100b851a: ;
    *out_eax = ecx * 0x2du;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t6 = (XiEvent_getwork(4u, (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t7 = xi_divs(t6, 0x870u);
    t8 = xi_mods(t6, 0x870u);
    eax = 0x10488800u;
    ecx = ecx * 0x1950u + t8 * 3u + (XI_GLOBAL(uint32_t, 0x10487e8cu));
    esi = (XI_GLOBAL(uint32_t, 0x10487e8cu));
L_100b854d: ;
    E_100b854d: ;
    t9 = xi_ld8(XI_PTR(unsigned char *, ecx));
    xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(t9));
    if ((int32_t)(eax + 4u) < (int32_t)0x1048880cu)
    {
        eax = eax + 4u;
        ecx = ecx + 1u;
        goto L_100b854d;
    }
    eax = eax + 4u;
    ecx = ecx + 1u;
    edx = t9;
    E_100b855f: ;
    operator_delete(esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 6u)));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100b857a: ;
    E_100b857a: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t10 = (XiEvent_getwork(2u, (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t11 = (*out_edx);
    if ((int32_t)t10 < 100)
    {
        eax = t10;
        edx = t11;
        esi = 0x1b79u;
    }
    else
    {
        eax = t10;
        edx = t11;
    E_100b858d: ;
        esi = 0x1b7du;
    }
    E_100b8592: ;
    t12 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    XI_GLOBAL(uint8_t, 0x104886f5u) = (uint8_t)(0u);
    *out_eax = eax;
    *out_edx = edx;
    t13 = TextInputFiles_FileMngQueueFileNumKind2(XI_CAST(unsigned char *, t12), (*out_edx), (pnx_sp0_src - 0x24u), esi, 0u, 0u, 0x104886f5u, 0x100b8600u, 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if ((int32_t)t13 >= 0) goto L_100b85e4;
    eax = t13;
    ecx = t14;
    edx = t15;
    E_100b85b9: ;
    ErrorReport_NoOpVarargsA();
    XI_GLOBAL(uint8_t, 0x104886f5u) = (uint8_t)(0xffu);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 0xau)));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100b85e4: ;
    E_100b85e4: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 4u)));
L_100b85ec: ;
    E_100b85ec: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
