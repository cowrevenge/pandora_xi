/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a2050.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x052_eventucoff_100a2050.h"
#include "EventTargetCancel_100875c0.h"

uint32_t recv_0x052_eventucoff(uint32_t arg3, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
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
    t1 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    if ((uint8_t)t1 > 4u)
    {
        eax = (uint8_t)t1;
        edx = in_edx;
        goto L_100a20dc;
    }
    eax = (uint8_t)t1;
    ecx = t1;
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x100a20e0u + eax * 4u));
    switch (t2 - XI_RD)
    {
    case 0x100a206au: goto L_100a206a;
    case 0x100a2093u: goto L_100a2093;
    case 0x100a209du: goto L_100a209d;
    case 0x100a20cbu: goto L_100a20cb;
    case 0x100a20d5u: goto L_100a20d5;
    default: XI_TRAP(0x100a2063u, "switch");
    }
    return 0;
L_100a206a: ;
    if ((((XI_GLOBAL(uint32_t, 0x104808fcu)) | (XI_GLOBAL(uint32_t, 0x1047fb40u))) >> 8u & 0x20u) != 0u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x1047fb40u));
        goto L_100a20dc;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x104808fcu)) | (XI_GLOBAL(uint32_t, 0x1047fb40u));
    edx = (XI_GLOBAL(uint32_t, 0x1047fb40u));
    XI_GLOBAL(uint32_t, 0x10482f18u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10485a70u) = (uint8_t)(1u);
;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = (EventTargetCancel(eax, edx), 0u);
    t4 = machine_edx;
    *out_edx = t4;
    return (t3 & 0xffffff00u) | 1u;
L_100a2093: ;
    XI_GLOBAL(uint32_t, 0x104855a8u) = (uint8_t)(0u);
;
    return (eax & 0xffffff00u) | 1u;
L_100a209d: ;
    if ((XI_GLOBAL(uint32_t, 0x10487e48u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10487e48u));
        edx = in_edx;
        goto L_100a20dc;
    }
    if (ecx >> 8u != (XI_GLOBAL(uint32_t, 0x1047fb3au)))
    {
        eax = ecx >> 8u;
        edx = (XI_GLOBAL(uint32_t, 0x1047fb3au));
        goto L_100a20dc;
    }
    eax = ecx >> 8u;
    edx = (XI_GLOBAL(uint32_t, 0x1047fb3au));
    XI_GLOBAL(uint32_t, 0x10485578u) = (uint16_t)((uint16_t)eax);
;
    XI_GLOBAL(uint32_t, 0x10482f20u) = (uint32_t)(1u);
;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100a20cb: ;
    XI_GLOBAL(uint32_t, 0x1047fab0u) = (uint8_t)(0u);
;
    return (eax & 0xffffff00u) | 1u;
L_100a20d5: ;
    XI_GLOBAL(uint32_t, 0x10487e49u) = (uint8_t)(0u);
;
    edx = in_edx;
L_100a20dc: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
