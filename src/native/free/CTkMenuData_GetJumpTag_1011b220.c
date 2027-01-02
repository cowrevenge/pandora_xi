/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011b220 */
#define XI_TYPED
#include "CTkMenuData_GetJumpTag_1011b220.h"

uintptr_t CTkMenuData_GetJumpTag(struct o_1011b220_0 *self, uint32_t arg1, uintptr_t arg2)
{
    uintptr_t eax;
    uint32_t t1;
    if (((int16_t)self->f_18) <= ((int32_t)(((uint32_t)((int16_t)arg1)) - 1u)))
    {
        eax = (uint32_t)((int16_t)arg1);
        goto L_1011b280;
    }
    if (((uint16_t)arg1) == 0u)
    {
        eax = (uint32_t)((int16_t)arg1);
        goto L_1011b280;
    }
    if ((*(uint16_t *)XI_NARROW((intptr_t)(int32_t)(*(uint32_t *)((unsigned char *)(self->f_4) - 20 + ((int32_t)((uint32_t)((int16_t)arg1))) * 20)) + 18)) != ((uint16_t)arg1))
    {
        eax = *(uint32_t *)((unsigned char *)(self->f_4) - 20 + ((int32_t)((uint32_t)((int16_t)arg1))) * 20);
        goto L_1011b280;
    }
    eax = *(uint32_t *)((unsigned char *)(self->f_4) - 20 + ((int32_t)((uint32_t)((int16_t)arg1))) * 20);
    if ((((uint32_t)((int16_t)arg2)) - 1u) > 3u)
    {
        goto L_1011b280;
    }
    switch (((uint32_t)((int16_t)arg2)) - 1u)
    {
        case 0:
            goto L_1011b260;
        case 1:
            goto L_1011b268;
        case 3:
            goto L_1011b270;
        case 2:
            goto L_1011b278;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1011b260:;
    return ((uint32_t)eax & 0xffff0000u) | ((uint16_t)((uint32_t)((int8_t)((struct o_1011b220_v10 *)eax)->f_18)));
L_1011b268:;
    return ((uint32_t)eax & 0xffff0000u) | ((uint16_t)((uint32_t)((int8_t)((struct o_1011b220_v10 *)eax)->f_17)));
L_1011b270:;
    return ((uint32_t)eax & 0xffff0000u) | ((uint16_t)((uint32_t)((int8_t)((struct o_1011b220_v10 *)eax)->f_1a)));
L_1011b278:;
    return ((uint32_t)eax & 0xffff0000u) | ((uint16_t)((uint32_t)((int8_t)((struct o_1011b220_v10 *)eax)->f_19)));
L_1011b280:;
    return (uint32_t)eax & 0xffff0000u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuData_GetJumpTag(a0, a1, a2) ((uint32_t)(uintptr_t)CTkMenuData_GetJumpTag((struct o_1011b220_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2)))
