/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100aed00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "InitEvent_100aed00.h"
#include "Event_file_load_100aeb80.h"
#include "EventMess_file_load_100ae1e0.h"
#include "XiControlActor_SetAutoRunning_100a6070.h"
#include "event_flag_bitmap_clear_100aece0.h"

uint32_t InitEvent(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    XI_GLOBAL(uint8_t, 0x104807f5u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint8_t, 0x104855a8u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint8_t, 0x1047faafu) = (uint8_t)(0u);
;
    XI_GLOBAL(uint8_t, 0x1047fab0u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint8_t, 0x1048557au) = (uint8_t)(0u);
;
    XI_GLOBAL(uint8_t, 0x10488208u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x104886dcu) = (uint32_t)((uint16_t)arg2);
;
    XI_GLOBAL(uint8_t, 0x10485a70u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint8_t, 0x104804c2u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint8_t, 0x104808f0u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint8_t, 0x10487034u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint8_t, 0x10488100u) = (uint8_t)(1u);
;
    XI_GLOBAL(uint16_t, 0x104808fcu) = (uint16_t)(0u);
;
    XI_GLOBAL(uint8_t, 0x104898f8u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint8_t, 0x104897f4u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint8_t, 0x104886f4u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint16_t, 0x104899b2u) = (uint16_t)(0u);
;
    XI_GLOBAL(uint16_t, 0x104899b0u) = (uint16_t)(0u);
;
    XI_GLOBAL(uint8_t, 0x10488b00u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint8_t, 0x104886b8u) = (uint8_t)(1u);
;
    XI_GLOBAL(uint8_t, 0x104882b4u) = (uint8_t)(8u);
;
    XI_GLOBAL(uint16_t, 0x104896e6u) = (uint16_t)(0u);
;
    XI_GLOBAL(uint16_t, 0x104897f6u) = (uint16_t)(0u);
;
    XI_GLOBAL(uint8_t, 0x104886dau) = (uint8_t)(0u);
;
    XI_GLOBAL(uint8_t, 0x104886dbu) = (uint8_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x104898fcu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10488978u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10489910u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10489918u) = (uint32_t)(0u);
;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = (event_flag_bitmap_clear(), 0u);
    t1 = (*out_edx);
    edi = 0x10488838u;
    eax = 0u;
    ecx = 0x50u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    edi = 0x104896e8u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    edi = 0x104897f8u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    XI_GLOBAL(uint32_t, 0x104887f8u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x104887fcu) = (uint32_t)(0u);
;
    if ((uint16_t)arg4 < 0x3e8u)
    {
        edx = t1;
        goto L_100aee0a;
    }
    edx = t1;
    if ((uint16_t)arg4 <= 0x513u)
    {
        eax = arg4;
        goto L_100aee17;
    }
L_100aee0a: ;
    if ((uint16_t)arg1 == (uint16_t)arg3)
    {
        eax = arg3;
        esi = arg1;
        goto L_100aee1d;
    }
    eax = arg3;
L_100aee17: ;
    esi = eax + 0x3e8u;
L_100aee1d: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t2 = Event_file_load(esi, 0u, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_ebx = 0u;
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_eax = EventMess_file_load(0u, esi, (*out_eax), edi, t4, esi, edi, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (XI_GLOBAL(uint16_t, 0x10485f7au));
    XI_GLOBAL(uint8_t, 0x1035cfa0u) = (uint8_t)(0u);
;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)t5 * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)t5 * 4u));
        ecx = (uint32_t)(int16_t)t5;
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 9u & 1u)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 9u;
            XI_GLOBAL(uint8_t, 0x1035cfa0u) = (uint8_t)((XI_GLOBAL(uint8_t, 0x10487f80u)));
;
            pnx_esp = pnx_sp0_src - 0x8u;
            *out_eax = (XiControlActor_SetAutoRunning(0u, (pnx_sp0_src - 0x14u), 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        }
    }
    eax = 0x10480af0u;
L_100aee6f: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st16(XI_PTR(unsigned char *, ecx) + (508), (uint16_t)(0u));
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (510), (uint8_t)(0u));
    }
    if ((int32_t)(eax + 4u) < (int32_t)0x10482ef0u)
    {
        eax = eax + 4u;
        goto L_100aee6f;
    }
    eax = eax + 4u;
    *out_ebx = in_ebx;
    return eax;
}
