/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10249d30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sound_command_set_listener_a_step_se_open_wave_file_shared_step_a_10249d30.h"

uint32_t sound_command_set_listener_a_step_se_open_wave_file_shared_step_a(uint32_t arg1, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;

    eax = (XI_GLOBAL(uint32_t, 0x106690fcu));
    ecx = (XI_GLOBAL(uint32_t, 0x106690fcu));
L_10249d3d: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_10249d47;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == arg1) goto L_10249d56;
L_10249d47: ;
    if (eax + 0xcu < ecx + 0x108u)
    {
        eax = eax + 0xcu;
        goto L_10249d3d;
    }
    eax = 0u;
L_10249d56: ;
    *out_edx = arg1;
    return eax;
    return eax;
}
