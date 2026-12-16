/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100aed00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "InitEvent_100aed00.h"
#include "EventMess_file_load_100ae1e0.h"
#include "XiControlActor_SetAutoRunning_100a6070.h"
#include "event_flag_bitmap_clear_100aece0.h"

void InitEvent(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    (event_flag_bitmap_clear(), 0u);
    t1 = machine_edx;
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
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
    t2 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100aeb80u)(esi, in_edi, in_esi);
    t3 = in_ecx;
    t4 = machine_edx;
    *out_ebx = 0u;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    (EventMess_file_load(0u, esi, in_eax, in_ecx, edi, t4, esi, in_eax, edi, t4, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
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
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
            (XiControlActor_SetAutoRunning(0u, machine_edx, 0u, &pnx_callee_edx), 0u);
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
    return;
}
