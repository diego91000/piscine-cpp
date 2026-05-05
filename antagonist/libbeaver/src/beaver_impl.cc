#include "beaver_impl.hh"

#include <libplayer/video_player.hh>
// FIXME

namespace beaver
{
    BeaverImpl::BeaverImpl(const std::string& video_path)
        // FIXME
        : video_path_{ video_path }
    {}

    void BeaverImpl::display_video()
    {
        std::string string = video_path_;
        play_video(string);
    }

} // namespace beaver
